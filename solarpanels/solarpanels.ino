void setup() {
  Serial.begin(9600); 
}

void loop() {
  // Read all 6 sensors
  int top    = analogRead(A0);
  int bottom = analogRead(A1);
  int left   = analogRead(A2);
  int right  = analogRead(A3);
  int bloom1 = analogRead(A4);
  int bloom2 = analogRead(A5);
  
 
  
  Serial.print("Top:");    Serial.print(top);    Serial.print(",");
  Serial.print("Bottom:"); Serial.print(bottom); Serial.print(",");
  Serial.print("Left:");   Serial.print(left);   Serial.print(",");
  Serial.print("Right:");  Serial.print(right);  Serial.print(",");
  Serial.print("Bloom1:"); Serial.print(bloom1); Serial.print(",");
  Serial.print("Bloom2:"); Serial.println(bloom2); // println finishes the line
  
  // Make the delay smaller (100ms) so the graph moves smoothly and quickly!
  delay(100); 
}