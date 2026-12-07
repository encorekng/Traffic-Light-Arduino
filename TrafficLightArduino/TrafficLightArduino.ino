const int RED   = 5;
const int GREEN = 3;
int redValue;
int greenValue;

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  digitalWrite(RED, LOW);
  digitalWrite(GREEN, LOW);
}

void loop() {
  // RED - 3s
  redValue = 255;
  analogWrite(RED, redValue);
  delay(3000);
  // YELLOW - 2s
  greenValue = 255;
  analogWrite(GREEN, greenValue);
  delay(2000);
  // GREEN - 5s
  redValue = 0;
  analogWrite(RED, redValue);
  delay(5000);
  greenValue = 0;
  analogWrite(GREEN, greenValue);
}
