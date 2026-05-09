# main文件夹为伪组件，包含项目本身源代码

#当前组件所包含的源文件
set(COMPONENT_SRCS
  app_main.c
  HttpOTA.c
  wifi_begin.c
  )

#当前组件所包含的.h文件
set(COMPONENT_ADD_INCLUDEDIRS
  include
  )



#当前组件的依赖组件
set(COMPONENT_REQUIRES
    app_update
    nvs_flash
    esp_http_server
    log
    freertos
    driver
    esp_driver_gpio
    esp_wifi
    spi_flash
    esp_timer
    esp_netif
    bootloader_support
    )

#嵌入二进制文件，该文件不会被格式化为c源文件，当前为压缩网页文件
set(COMPONENT_EMBED_FILES
    "html/www/HttpOTA.html.gz"
    )

#注册该组件
register_component()
