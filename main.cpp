#include "main.h"

constexpr uint16_t RED_Light = GPIO_PIN_0;
constexpr uint16_t GREEN_Light = GPIO_PIN_1;
constexpr uint16_t YELLOW_Light = GPIO_PIN_4;
constexpr uint16_t ALLPINS = RED_Light | GREEN_Light | YELLOW_Light;


constexpr uint16_t yellow_to_red = 500u;
constexpr uint16_t red_to_green = 1000u;


void setup(){
   __HAL_RCC_GPIOA_CLK_ENABLE();
   GPIO_InitTypeDef led {};
    led.Pin = ALLPINS;
    led.Mode = GPIO_MODE_OUTPUT_PP;
    led.Pull = GPIO_NOPULL;
    led.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(GPIOA, &led);

}

void show_only(uint16_t pin){
    HAL_GPIO_WritePin(GPIOA, ALLPINS,GPIO_PIN_RESET);
    HAL_GPIO_WritePin(GPIOA, pin,GPIO_PIN_SET);
}


int main()
{
    HAL_Init();
    SystemClock_Config();
    setup();
    

    while (true)
    {   
        
        show_only(RED_Light);
        HAL_Delay(red_to_green);
        show_only(GREEN_Light);
        HAL_Delay(red_to_green);
        show_only(YELLOW_Light);
        HAL_Delay(red_to_green);
        


    }
}
