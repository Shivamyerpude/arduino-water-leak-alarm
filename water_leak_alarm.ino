const int buzzerPin = 8;
const int wetThreshold = 300;
const int dryThreshold = 220;
bool alarmOn = false;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int reading = analogRead(A0);
  if (!alarmOn && reading >= wetThreshold) {
    alarmOn = true;
    tone(buzzerPin, 2200);
  } else if (alarmOn && reading <= dryThreshold) {
    alarmOn = false;
    noTone(buzzerPin);
  }
  Serial.println(reading);
  delay(250);
}

