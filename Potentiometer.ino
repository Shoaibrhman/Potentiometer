// Potentiometer is connected to GPIO 16 (Analog ADC1_CH6)  
const int potPin = 15;

// variables for storing values
int potValue = 0;

float voltage = 0.0;  

void setup() {
  Serial.begin(115200);
  delay(1000);
}

void loop() {
  // Read potentiometer raw ADC value
  potValue = analogRead(potPin);

  
  voltage = (potValue / 4095.0) * 3.3;

  // Print both values
  Serial.print("ADC Value: ");
  Serial.print(potValue);
  Serial.print("   Voltage: ");
  Serial.print(voltage, 2); // print 2 decimal places
  Serial.println(" V");

  delay(500);
}
