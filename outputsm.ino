// --- PIN DEFINITIONS ---
const int trigPin1 = 9;
const int echoPin1 = 10;
const int trigPin2 = 8;
const int echoPin2 = 7;
const int trigPin3 = 6;
const int echoPin3 = 5;

// --- VARIABLES ---
long duration1, duration2, duration3;
int distance1, distance2, distance3;

void setup() {
  Serial.begin(9600);
  
  // Setup Sensor 1
  pinMode(trigPin1, OUTPUT);
  pinMode(echoPin1, INPUT);
  
  // Setup Sensor 2
  pinMode(trigPin2, OUTPUT);
  pinMode(echoPin2, INPUT);
  
  // Setup Sensor 3
  pinMode(trigPin3, OUTPUT);
  pinMode(echoPin3, INPUT);
  
  Serial.println("Ultrasonic Sensors Initialized...");
}

void loop() {
  // --- READ SENSOR 1 ---
  digitalWrite(trigPin1, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin1, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin1, LOW);
  duration1 = pulseIn(echoPin1, HIGH);
  distance1 = duration1 / 58;
  delay(30); // Short pause so pings don't overlap

  // --- READ SENSOR 2 ---
  digitalWrite(trigPin2, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin2, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin2, LOW);
  duration2 = pulseIn(echoPin2, HIGH);
  distance2 = duration2 / 58;
  delay(30); // Short pause

  // --- READ SENSOR 3 ---
  digitalWrite(trigPin3, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin3, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin3, LOW);
  duration3 = pulseIn(echoPin3, HIGH);
  distance3 = duration3 / 58;

  // --- PRINT TO SERIAL MONITOR ---
  Serial.print("front side: ");
  Serial.print(distance1);
  Serial.println(" cm");
  
  Serial.print("left side: ");
  Serial.print(distance2);
  Serial.println(" cm");
  
  Serial.print("right side: ");
  Serial.print(distance3);
  Serial.println(" cm");
  
  Serial.println("-----------------------");
  
  delay(500); // Wait half a second before next set of readings
}