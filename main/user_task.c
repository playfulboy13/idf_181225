#include "user_task.h"

HC595_Handle hc595_handle;


void HC595_Init(void)
{
    gpio_reset_pin(DS_PIN);
    gpio_set_direction(DS_PIN,GPIO_MODE_OUTPUT);
    gpio_set_level(DS_PIN,0);

    gpio_reset_pin(SH_CP_PIN);
    gpio_set_direction(SH_CP_PIN,GPIO_MODE_OUTPUT);
    gpio_set_level(SH_CP_PIN,0);
    
    gpio_reset_pin(ST_CP_PIN);
    gpio_set_direction(ST_CP_PIN,GPIO_MODE_OUTPUT);
    gpio_set_level(ST_CP_PIN,0);

    hc595_handle.output_state=0x00;
    x

}

void xuat_1_byte(uint8_t data)
{
    for(int i=0;i<8;i++)
    {
        (data&0x80)?(DS(1)):(DS(0));
        XUNG_DICH()
        x<<=1;
    }
    XUNG_CHOT()
}


void Task1(void *pvParameters)
{
    hc595_init();

    while(1)
    {
        ESP_LOGI(TAG,"HELLO FROM ESP32!\r\n");
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}