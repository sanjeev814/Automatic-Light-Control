// Automatic Light Control System
// Using Arduino UNO and LDR Sensor

int LDR = A0;
int LED = 9;

int lightValue = 0;
int threshold = 500;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  lightValue = analogRead(LDR);

  Serial.print("Light Value: ");
  Serial.println(lightValue);

  if (lightValue < threshold) {
    digitalWrite(LED, HIGH);
    Serial.println("Dark - LED ON");
  }
  else {
    digitalWrite(LED, LOW);
    Serial.println("Bright - LED OFF");
  }

  delay(500);
}
