#define BLYNK_TEMPLATE_ID "TMPL6GkATT9sK"
#define BLYNK_TEMPLATE_NAME "SmartHome"
#define BLYNK_AUTH_TOKEN "G-2R6AJftsajXxKBvzaEg80AKMX-EfVR"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "HUAWEI P30 PRO";
char pass[] = "nnnnnnnn";

#define relay1 23
#define relay2 22
#define relay3 21
#define relay4 19

void setup()
{

Serial.begin(9600);

pinMode(relay1, OUTPUT);
pinMode(relay2, OUTPUT);
pinMode(relay3, OUTPUT);
pinMode(relay4, OUTPUT);

digitalWrite(relay1, HIGH);
digitalWrite(relay2, HIGH);
digitalWrite(relay3, HIGH);
digitalWrite(relay4, HIGH);

Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

}

void loop()
{
Blynk.run();
}

BLYNK_WRITE(V0)
{
int value = param.asInt();

if(value == 1)
{
digitalWrite(relay1, LOW);
}
else
{
digitalWrite(relay1, HIGH);
}
}

BLYNK_WRITE(V1)
{
int value = param.asInt();

if(value == 1)
{
digitalWrite(relay2, LOW);
}
else
{
digitalWrite(relay2, HIGH);
}
}

BLYNK_WRITE(V2)
{
int value = param.asInt();

if(value == 1)
{
digitalWrite(relay3, LOW);
}
else
{
digitalWrite(relay3, HIGH);
}
}

BLYNK_WRITE(V3)
{
int value = param.asInt();

if(value == 1)
{
digitalWrite(relay4, LOW);
}
else
{
digitalWrite(relay4, HIGH);
}
}
