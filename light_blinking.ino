
int pin_number = 12;


void setup() {
  // put your setup code here, to run once:
  pinMode(pin_number,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:

  digitalWrite(pin_number,HIGH);
  delay(1000);

  digitalWrite(pin_number,LOW);

  delay(50);

}
