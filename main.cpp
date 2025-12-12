#include <IRremote.hpp>
//const int IR_RECEIVE_PIN = 12;
const int IR_SEND_PIN = 32;  

const int powerOn_PIN = 25;
const int home_PIN = 23;
const int select_PIN = 18;
const int rightArrow_PIN = 2;
const int powerOff_PIN = 13;


void powerOn(){
  IrSender.sendSamsung(0x7, 0x2, 2);
  Serial.println("Power On button pressed");
}

void home(){
  IrSender.sendSamsung(0x7, 0x79, 2);
  Serial.println("Home button pressed");
}

void select(){
  IrSender.sendSamsung(0x7, 0x68, 2);
  Serial.println("Select button pressed");
}

void rightArrow(){
  IrSender.sendSamsung(0x7, 0x62, 2);
  Serial.println("Right Arrow button pressed");
}

void powerOff(){
  IrSender.sendSamsung(0x7, 0x98, 2);
  Serial.println("Power Off button pressed");
}

void setup()
{

  Serial.begin(115200); // // Establish serial communication
  //IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK); // Start the receiver
  IrSender.begin(IR_SEND_PIN);

  //setup buttons 
  pinMode(powerOn_PIN, INPUT_PULLDOWN);
  pinMode(home_PIN, INPUT_PULLDOWN);
  pinMode(select_PIN, INPUT_PULLDOWN);
  pinMode(rightArrow_PIN, INPUT_PULLDOWN);
  pinMode(powerOff_PIN, INPUT_PULLDOWN);
}

void loop() {
  // if (IrReceiver.decode()) {
  //     Serial.println(IrReceiver.decodedIRData.decodedRawData, HEX); // Print "old" raw data
  //     IrReceiver.printIRResultShort(&Serial); // Print complete received data in one line
  //     IrReceiver.printIRSendUsage(&Serial);   // Print the statement required to send this data
  //     IrReceiver.resume(); // Enable receiving of the next value
  // }

  int powerOn_state = digitalRead(powerOn_PIN);
  int home_state = digitalRead(home_PIN);
  int select_state = digitalRead(select_PIN);
  int rightArrow_state = digitalRead(rightArrow_PIN);
  int powerOff_state = digitalRead(powerOff_PIN);

  Serial.println(powerOn_state);
  Serial.println(home_state);
  Serial.println(select_state);
  Serial.println(rightArrow_state);
  Serial.println(powerOff_state);

  if(powerOn_state){
    delay(100);
    powerOn();
  }
  if(home_state){
    delay(100);
    home();
   
  }
  if(select_state){
    delay(100);
    select();
  }
  if(rightArrow_state){
    delay(100);
    rightArrow();
  }
  if(powerOff_state){
    delay(100);
    powerOff();
  }

  delay(100);

}