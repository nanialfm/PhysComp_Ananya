
const int xPin = 15;
const int yPin = 16;
const int swPin = 17;

const int photocell = 5;
const int ledPin = 7;

void setup() {
  Serial.begin(9600);

  analogReadResolution(10);

  pinMode(swPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  digitalWrite(ledPin, LOW);
}

void loop() {
  int xValue = analogRead(xPin);
  int yValue = analogRead(yPin);
  int swValue = digitalRead(swPin);

  int lightValue = analogRead(photocell);

  if (lightValue <= 240) {
    digitalWrite(ledPin, HIGH);
  }
  else if (lightValue >= 260) {
    digitalWrite(ledPin, LOW);
  }

  Serial.print(xValue);
  Serial.print(",");
  Serial.print(yValue);
  Serial.print(",");
  Serial.print(swValue);
  Serial.print(",");
  Serial.println(lightValue);

  delay(20);
}
