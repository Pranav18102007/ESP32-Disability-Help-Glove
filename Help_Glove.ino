#include "BluetoothSerial.h"
BluetoothSerial SerialBT;

int Pins[]={32, 34, 35};
int Threshold[]={2500, 2500, 2500};
int pinNum = 3;

void setup() {
  Serial.begin(115200);
  SerialBT.begin("MyGlove");  // Bluetooth device name
}

void loop() {

int mask=0;

for(int i= 0; i<pinNum; i++){
int Read=analogRead(Pins[i]);
int State = (Read > Threshold[i]) ? 1 : 0;
mask |=(State << i);
}

switch(mask){
case 0b000:  // all straight

break;

case 0b001:  // only Index bent
Serial.println("I need water");
SerialBT.println("I need water");
delay(500);
break;

case 0b010:  // only Middle bent
Serial.println("I need food");
SerialBT.println("I need food");
delay(500);
break;

case 0b011:  // Index + Middle bent
Serial.println("I need medicine");
SerialBT.println("I need medicine");
delay(500);
break;

case 0b100:  // only Ring bent
Serial.println("I need help");
SerialBT.println("I need help");
delay(500);
break;

case 0b101:  // Index + Ring bent
Serial.println("Please come here");
SerialBT.println("Please come here");
delay(500);
break;

case 0b110:  // Middle + Ring bent
Serial.println("I am in pain");
SerialBT.println("I am in pain");
delay(500);
break;

case 0b111:  // all bent
Serial.println("Thank you");
SerialBT.println("Thank you");
delay(500);
break;
}

}
