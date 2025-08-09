#define PIR_PIN 3
#define BUZZER_PIN 9
#define MQ135_PIN A0

int CO2_THRESHOLD = 300; // Calibrate this

void setup() {
  Serial.begin(9600);

  pinMode(PIR_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  Serial.println("Warming up PIR sensor...");
  delay(3000); // PIR warm-up
  Serial.println("System ready.");
}

void loop() {
  int pirState = digitalRead(PIR_PIN);
  int mqValue = analogRead(MQ135_PIN);

  Serial.print("PIR: "); Serial.print(pirState);
  Serial.print(" | MQ135: "); Serial.println(mqValue);

  if ((pirState == HIGH) && (mqValue > CO2_THRESHOLD)) {
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    digitalWrite(BUZZER_PIN, LOW);
  }

  delay(500);
}
