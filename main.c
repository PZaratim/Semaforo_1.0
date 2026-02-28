#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

int T = 1; //Tempo
int V = 10; //Verde - pino 14
int A = 15; //Amarelo - pino 5
int E = 25; //Vermelho - pino 12

void app_main(){
vTaskDelay(100 / portTICK_PERIOD_MS);
gpio_set_direction(12,GPIO_MODE_OUTPUT);
gpio_set_direction(14,GPIO_MODE_OUTPUT);
gpio_set_direction(5,GPIO_MODE_OUTPUT);
  gpio_set_level(5,0);

  while (true) {
  vTaskDelay(1000/portTICK_PERIOD_MS);
  T++;

if (T<=V){
gpio_set_level(12,0);
printf("Verde\n");
printf("_______________________________________\n");
gpio_set_level(14,1);
}
 
 if (T>V && T<=A){
  gpio_set_level(14,0);
   printf("Amarelo\n");
   printf("_______________________________________\n");
  gpio_set_level(5,1);
 }

 if(T>A && T<=E){
  gpio_set_level(5,0);
  printf("Vermelho\n");
  printf("_______________________________________\n");
  gpio_set_level(12,1);
 }
 if(T==E){
  T=1;
 }
 }
}