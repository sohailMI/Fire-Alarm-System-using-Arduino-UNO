// Fire Alarm System using Arduino

// ---------------- PIN DEFINITIONS ----------------
const int gasSensorPin = A1;      // MQ2 Gas Sensor
const int tempSensorPin = A0;     // TMP36 Temperature Sensor

const int buzzerPin = 6;
const int ledPin = 13;

// ---------------- THRESHOLDS ----------------
int gasThreshold = 120;        // Adjust if needed
float tempThreshold = 50.0;    // Temperature threshold in Celsius

void setup()
{
  // Set pin modes
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  // Start Serial Monitor
  Serial.begin(9600);

  // Small startup message
  Serial.println("Fire Alarm System Started...");
}

void loop()
{
  // ================= GAS SENSOR =================
  
  // Read MQ2 sensor value
  int gasValue = analogRead(gasSensorPin);

  
  // ================= TEMPERATURE SENSOR =================
  
  // Read TMP36 value
  int tempReading = analogRead(tempSensorPin);

  // Convert analog reading to voltage
  float voltage = tempReading * (5.0 / 1023.0);

  // Convert voltage to temperature in Celsius
  float temperatureC = (voltage - 0.5) * 100;


  // ================= SERIAL MONITOR =================

  Serial.print("Gas Value: ");
  Serial.print(gasValue);

  Serial.print(" | Temperature: ");
  Serial.print(temperatureC);

  Serial.println(" C");


  // ================= FIRE DETECTION =================

  if (gasValue > gasThreshold || temperatureC > tempThreshold)
  {
    // Turn ON LED
    digitalWrite(ledPin, HIGH);

    // Turn ON buzzer
    tone(buzzerPin, 1000);

    // Print warning
    Serial.println("!!! FIRE OR GAS DETECTED !!!");
  }
  else
  {
    // Turn OFF LED
    digitalWrite(ledPin, LOW);

    // Turn OFF buzzer
    noTone(buzzerPin);

    Serial.println("System Safe");
  }

  
  // Print separator line
  Serial.println("-------------------------");

  
  // Delay for stability
  delay(1000);
}