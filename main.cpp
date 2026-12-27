#include "main.h"

constexpr uint16_t RED_Light = GPIO_PIN_0;
constexpr uint16_t GREEN_Light = GPIO_PIN_1;
constexpr uint16_t YELLOW_Light = GPIO_PIN_4;

int main()
{
    HAL_Init();
    SystemClock_Config();



    __HAL_RCC_GPIOA_CLK_ENABLE();
    GPIO_InitTypeDef led = {};
    led.Pin = RED_Light | GREEN_Light | YELLOW_Light;
    led.Mode = GPIO_MODE_OUTPUT_PP;
    led.Pull = GPIO_NOPULL;
    led.Speed = GPIO_SPEED_FREQ_LOW;
    HAL_GPIO_Init(GPIOA, &led);
    

    while (true)
    {   


        HAL_GPIO_WritePin(GPIOA, RED_Light, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, GREEN_Light, GPIO_PIN_SET);
        HAL_GPIO_WritePin(GPIOA, YELLOW_Light, GPIO_PIN_SET);



    }
}
