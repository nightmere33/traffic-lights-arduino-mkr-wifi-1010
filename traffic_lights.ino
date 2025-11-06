int red = 6;
int yellow = 7;
int green = 8;
int buzzer = 9;

void setup() {
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // Green light with buzzer beeps
  digitalWrite(green, HIGH);
  for (int i = 0; i < 6; i++) {   // 3 seconds total (6 × 0.5s)
    digitalWrite(buzzer, HIGH);
    delay(250);
    digitalWrite(buzzer, LOW);
    delay(250);
    
  }
  digitalWrite(green, LOW);

  // Yellow light
  digitalWrite(yellow, HIGH);
  delay(1000);
  digitalWrite(yellow, LOW);

  // Red light
  digitalWrite(red, HIGH);
  delay(3000);
  digitalWrite(red, LOW);
}
