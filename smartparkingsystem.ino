const int tripin = 9;
const int echopin = 10;

float duration, distance;

void setup() {
  pinMode(tripin, OUTPUT);
  pinMode(echopin, INPUT);
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);

  

  Serial.begin(9600);
}

void loop() {
  // Trigger pulse bhejna
  digitalWrite(tripin, LOW);
  delayMicroseconds(2);
  digitalWrite(tripin, HIGH);
  delayMicroseconds(10);
  digitalWrite(tripin, LOW);

  // Echo read karna
  duration = pulseIn(echopin, HIGH);
  distance = (duration * 0.0343) / 2;

  // Agar gaadi ke piche koi object < 50 cm hai
  if (distance > 0 && distance < 10) {
  tone(5, 1000); delay(50); noTone(5); delay(50);   // Fast beep
  
 

} else if (distance >= 10 && distance < 30) {
  tone(5, 1000); delay(200); noTone(5); delay(200); // Medium beep
  
  

} else if (distance >= 30 && distance < 50) {
  tone(5, 1000); delay(500); noTone(5); delay(500); // Slow beep
  
  
 
} else {
  noTone(5);
  

}
if (distance > 0 && distance < 10) {
 
  digitalWrite(2, HIGH);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);

} else if (distance >= 10 && distance < 30) {
  
  digitalWrite(2, LOW);
  digitalWrite(3, HIGH);
  digitalWrite(4, LOW);

} else if (distance >= 30 && distance < 50) {
  
  digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, HIGH);

} else {
 
  digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
}



  // Serial Monitor par print
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(100);
}
