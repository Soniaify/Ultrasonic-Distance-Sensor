const int trig = 4;
const int echo = 5;

long totaltime;
int distance;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  Serial.begin(9600);
}

void loop() {
  // Ensure trigger pin is LOW
  digitalWrite(trig, LOW);
  delayMicroseconds(2);

  // Send a 10-microsecond HIGH pulse
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  // Read the time in microseconds for echo to return
  totaltime = pulseIn(echo, HIGH, 30000); // 30ms timeout to avoid getting stuck

  // Calculate distance in cm
  distance = totaltime * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(500); // Optional delay for better readability
}
