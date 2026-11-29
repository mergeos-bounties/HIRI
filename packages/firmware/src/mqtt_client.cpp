#ifdef USE_TLS_MQTT
#include "WiFiClientSecure.h"
WiFiClientSecure wifiClient;
#else
#include "WiFiClient.h"
WiFiClient wifiClient;
#endif

void MQTTClient::connect() {
    #ifdef USE_TLS_MQTT
    if (!wifiClient.connect(mqttServer, mqttPort)) {
    #else
    if (!wifiClient.connect(mqttServer, mqttPort)) {
    #endif
        Serial.println("MQTT connect failed");
        return;
    }
    // ... rest of connection逻辑
}