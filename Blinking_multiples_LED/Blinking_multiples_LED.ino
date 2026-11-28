int redpin1 = 0;
int yellowpin2 = 1;
int greenpin3 = 2;
void setup() {
  // put your setup code here, to run once:

pinMode(redpin1,OUTPUT);
pinMode(yellowpin2,OUTPUT);
pinMode(greenpin3,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:


digitalWrite(redpin1,HIGH);
digitalWrite(yellowpin2,LOW);
digitalWrite(greenpin3,LOW);
delay(500);

digitalWrite(redpin1,LOW);
digitalWrite(yellowpin2,HIGH);
digitalWrite(greenpin3,LOW);
delay(2500);

digitalWrite(redpin1,LOW);
digitalWrite(yellowpin2,LOW);
digitalWrite(greenpin3,HIGH);
delay(5000);

}
