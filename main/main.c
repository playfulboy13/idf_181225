#include "main.h"

const char* TAG="ESP_NBN";

void app_main(void)
{
    xTaskCreate(Task1,"Task1",4096,NULL,1,NULL);
}