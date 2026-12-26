// C++ code
//
#define LS 8 //left sensor
#define RS 9 //Right sensor
#define LM1 6 //left Motor
#define LM2 7 //left Motor
#define RM1 4 //Right Motor
#define RM2 5 //Right Motor
int R=9; //Right sensor
int L=8; //Left sensor

void setup()
{
  pinMode(LS, INPUT);
  pinMode(RS, INPUT);
  pinMode(LM1, OUTPUT);
  pinMode(LM2, OUTPUT);
  pinMode(RM1, OUTPUT);
  pinMode(RM2, OUTPUT);
  pinMode(L, INPUT);
  pinMode(R, INPUT);
}

void loop()
{ if((digitalRead(L)==1)&&(digitalRead(R)==1));//f
  digitalWrite(LM1, HIGH);
  digitalWrite(LM2, LOW);
  digitalWrite(RM1, HIGH);
  digitalWrite(RM2, LOW);
  analogWrite(9,80);
  analogWrite(8,80);
 
 
}