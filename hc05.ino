void setup() {
    Serial.begin(9600);
    Serial.println("HC-05 says hello! We are starting bluetooth communication");
    Serial.println("Talk to me using 2 commands: talk and number");
}
void loop() {
    // check if any data was sent to Arduino
    if (Serial.available()) {
        String msg = Serial.readString();
        // remove empty spaces from msg
        msg.trim();
        // echo command back to the phone app
        Serial.print("You sent: ");
        Serial.println(msg);
        // conditional logic based on what we received
        if (msg == "talk"){
            Serial.println("You chose talk. So I say hello!");
        }
        else if (msg == "number"){
            // print any number between 1 and 100
            int randomNum = random(1, 101);
            Serial.print("You chose number. I'll give you a random nr between 1 and 100: ");
            Serial.println(randomNum);
        }
        else {
            Serial.println("unknown command. Valid commands are talk and number");
        }
    }
}