#define pinRelais   5                    // Pin pour le relais

void setup()
{
	Serial.println(F("************"));
	Serial.println(F("Arduino Nano"));
	Serial.println(F("************"));
	Serial.println(F(""));

	Serial.println(F("\nInitialisation..."));
	Serial.println(F(""));

	// On configure en mode sortie
	// Par défaut relais OFF
	pinMode(pinRelais, OUTPUT);
	digitalWrite(pinRelais, LOW);
}

//*****************************************************************************************//
//                                      MAIN LOOP
//*****************************************************************************************//
void loop()
{
	Serial.println(F("\nRelais ON"));
	digitalWrite(pinRelais, HIGH);
	delay(5000);
	Serial.println(F("\nRelais OFF"));
	digitalWrite(pinRelais, LOW);
	delay(5000);	
}