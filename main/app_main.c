/****************************
 * 
 * 
 * 
****************************/
#include "common.h"



void app_main()
{   
    firmware_Sha256();                  //校验当前固件
    
    WiFi_init();                        //wifi 初始化

    HttpOTA_server_init();              //OTA服务器初始化
}

