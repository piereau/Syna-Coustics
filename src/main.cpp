// #include "AudioTools.h"
#include "BluetoothA2DPSink.h"

BluetoothA2DPSink a2dp_sink;

void setup() {
  i2s_pin_config_t pin_config = {
    .bck_io_num = 26,      // BCK -> GPIO26
    .ws_io_num = 25,       // LRCK -> GPIO25
    .data_out_num = 22,    // DIN -> GPIO22
    .data_in_num = I2S_PIN_NO_CHANGE      

    // from library documentation https://arc.net/l/quote/rerkdyvo
    // bck_io_num = 14
    // ws_io_num = 15,
    // data_out_num = 22, 

  };

  a2dp_sink.set_pin_config(pin_config);
  a2dp_sink.start("AMPLIFICATEUR");
}

void loop() {
}
