#include<math.h>
const float GAMMA = 0.7;
const float RL10 = 50;

void setup() {
  // put your setup code here, to run once:
  pinMode(13, OUTPUT);
  Serial.begin(9600);
  Serial.println("LDR lux measurement started");
}

void loop() {
  // put your main code here, to run repeatedly:
  int analogValue = analogRead(A0);
  float voltage = analogValue / 1024. * 5;
  float resistance = 2000 * voltage / (1 - voltage / 5);
  float lux = pow(RL10 * 1e3 * pow(10, GAMMA) / resistance, (1 / GAMMA));
  Serial.print("Lux =:");
  Serial.println(lux);

  if(lux<100){
    digitalWrite(13, HIGH);
    Serial.println("Room is Dark led is on");
  }
  else {
    digitalWrite(13, LOW);
    Serial.println("Room is bright led is off");
  }
  delay(1000);
}
