#include <Servo.h>
Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;
void setup()
{
  pinMode(A0,INPUT);
  pinMode(A1,INPUT);
  pinMode(A2,INPUT);
  pinMode(A3,INPUT);
  servo1.attach(13);
  servo2.attach(12);
  servo3.attach(11);
  servo4.attach(10);
  Serial.begin(9600);
}

void loop()
{
  int val0=analogRead(A0); 
  int val1=analogRead(A1); 
  int val2=analogRead(A2); 
  int val3=analogRead(A3); 
  
  if(val0>=500){
    servo1.write(90);
  }else{
    servo1.write(0);
  }
  if(val1>=500){
    servo2.write(90);
  }else{
    servo2.write(0);
  }
  if(val2>=500){
    servo3.write(90);
  }else{
    servo3.write(0);
  }
  if(val3>=500){
    servo4.write(90);
  }else{
    servo4.write(0);
  }
}