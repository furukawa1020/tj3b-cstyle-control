//--------------------------------------------------------------------------------
// Title: Main - [ ƒ‰ƒCƒ“2 ]
// Build:DAISEN C-Style for TJ3B  [ Ver.20190706 ] - [ Build_V190617 ]
//--------------------------------------------------------------------------------
// SetupVal:111111-111130-000000,cmt:
// CN01:Ball
// CN02:Line
// CN03:L-Touch
// CN04:R-Touch
// CN05:C-Touch
// CN06:
// CN07:
// CN08:
// CN09:
// CN10:
//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : ƒ‰ƒCƒ“2.C
//--------------------------------------------------------------------------------
void user_main(void)
{
  if (sub_io_get_sensor(1, CN1) < 409) {
    if (sub_io_get_sensor(1, CN4) < 716) {
      clr_timer(0);
      while (get_timer(T1) < 500L) {
        gPwm[0] = 0x3C | 0x80;
        gPwm[1] = 0x3C | 0x80;
        gPwm[2] = 0x00;
        gPwm[3] = 0x00;
        gPwm[4] = 0x00;
        gPwm[5] = 0x00;
        pwm_out();
      }
    } else {
      if (sub_io_get_sensor(1, CN5) < 869) {
        clr_timer(2);
        while (get_timer(T3) < 500L) {
          gPwm[0] = 0x64 | 0x80;
          gPwm[1] = 0x32 | 0x80;
          gPwm[2] = 0x32;
          gPwm[3] = 0x00;
          gPwm[4] = 0x00;
          gPwm[5] = 0x00;
          pwm_out();
        }
      } else {
        if (sub_io_get_sensor(1, CN6) < 716) {
          clr_timer(0);
          while (get_timer(T1) < 500L) {
            gPwm[0] = 0x3C;
            gPwm[1] = 0x00;
            gPwm[2] = 0x3C | 0x80;
            gPwm[3] = 0x00;
            gPwm[4] = 0x00;
            gPwm[5] = 0x00;
            pwm_out();
          }
        } else {
          if (sub_io_get_sensor(1, CN7) < 306) {
            clr_timer(1);
            while (get_timer(T2) < 1500L) {
              gPwm[0] = 0x64;
              gPwm[1] = 0x32;
              gPwm[2] = 0x3C | 0x80;
              gPwm[3] = 0x00;
              gPwm[4] = 0x00;
              gPwm[5] = 0x00;
              pwm_out();
            }
          } else {
            clr_timer(0);
            while (get_timer(T1) < 500L) {
              gPwm[0] = 0x00;
              gPwm[1] = 0x50 | 0x80;
              gPwm[2] = 0x50 | 0x80;
              gPwm[3] = 0x00;
              gPwm[4] = 0x00;
              gPwm[5] = 0x00;
              pwm_out();
            }
          }
        }
      }
    }
  } else {
    if (sub_io_get_sensor(1, CN4) < 716) {
      if (sub_io_get_sensor(1, CN2) < 716) {
        clr_timer(0);
        while (get_timer(T1) < 500L) {
          gPwm[0] = 0x50 | 0x80;
          gPwm[1] = 0x00;
          gPwm[2] = 0x50;
          gPwm[3] = 0x00;
          gPwm[4] = 0x00;
          gPwm[5] = 0x00;
          pwm_out();
        }
      } else {
        clr_timer(3);
        while (get_timer(T4) < 100L) {
          gPwm[0] = 0x64 | 0x80;
          gPwm[1] = 0x32 | 0x80;
          gPwm[2] = 0x32;
          gPwm[3] = 0x00;
          gPwm[4] = 0x00;
          gPwm[5] = 0x00;
          pwm_out();
        }
      }
    } else {
      if (sub_io_get_sensor(1, CN5) < 869) {
        if (sub_io_get_sensor(1, CN2) < 716) {
          clr_timer(0);
          while (get_timer(T1) < 500L) {
            gPwm[0] = 0x64 | 0x80;
            gPwm[1] = 0x32 | 0x80;
            gPwm[2] = 0x32;
            gPwm[3] = 0x00;
            gPwm[4] = 0x00;
            gPwm[5] = 0x00;
            pwm_out();
          }
        } else {
          clr_timer(0);
          while (get_timer(T1) < 500L) {
            gPwm[0] = 0x64 | 0x80;
            gPwm[1] = 0x32 | 0x80;
            gPwm[2] = 0x32;
            gPwm[3] = 0x00;
            gPwm[4] = 0x00;
            gPwm[5] = 0x00;
            pwm_out();
          }
        }
      } else {
        if (sub_io_get_sensor(1, CN6) < 716) {
          if (sub_io_get_sensor(1, CN2) < 716) {
            clr_timer(3);
            while (get_timer(T4) < 100L) {
              gPwm[0] = 0x00;
              gPwm[1] = 0x00;
              gPwm[2] = 0x00;
              gPwm[3] = 0x00;
              gPwm[4] = 0x00;
              gPwm[5] = 0x00;
              pwm_out();
            }
          } else {
            clr_timer(3);
            while (get_timer(T4) < 100L) {
              gPwm[0] = 0x64;
              gPwm[1] = 0x32;
              gPwm[2] = 0x32 | 0x80;
              gPwm[3] = 0x00;
              gPwm[4] = 0x00;
              gPwm[5] = 0x00;
              pwm_out();
            }
          }
        } else {
          if (sub_io_get_sensor(1, CN7) < 30) {
              	// •Ï‚¦‚Ä‚Ë
            if (sub_io_get_sensor(1, CN3) > 409) {
              clr_timer(0);
              while (get_timer(T1) < 500L) {
                gPwm[0] = 0x00;
                gPwm[1] = 0x00;
                gPwm[2] = 0x00;
                gPwm[3] = 0x00;
                gPwm[4] = 0x00;
                gPwm[5] = 0x00;
                pwm_out();
              }
            } else {
              clr_timer(0);
              while (get_timer(T1) < 500L) {
                gPwm[0] = 0x64;
                gPwm[1] = 0x32;
                gPwm[2] = 0x32 | 0x80;
                gPwm[3] = 0x00;
                gPwm[4] = 0x00;
                gPwm[5] = 0x00;
                pwm_out();
              }
            }
          } else {
            if (sub_io_get_sensor(1, CN2) > 716) {
              if (sub_io_get_sensor(1, CN3) > 306) {
                clr_timer(0);
                while (get_timer(T1) < 500L) {
                  gPwm[0] = 0x00;
                  gPwm[1] = 0x50;
                  gPwm[2] = 0x50;
                  gPwm[3] = 0x00;
                  gPwm[4] = 0x00;
                  gPwm[5] = 0x00;
                  pwm_out();
                }
              } else {
                clr_timer(0);
                while (get_timer(T1) < 500L) {
                  gPwm[0] = 0x64 | 0x80;
                  gPwm[1] = 0x32 | 0x80;
                  gPwm[2] = 0x32;
                  gPwm[3] = 0x00;
                  gPwm[4] = 0x00;
                  gPwm[5] = 0x00;
                  pwm_out();
                }
              }
            } else {
              if (sub_io_get_sensor(1, CN3) > 511) {
                clr_timer(0);
                while (get_timer(T1) < 500L) {
                  gPwm[0] = 0x64;
                  gPwm[1] = 0x32;
                  gPwm[2] = 0x32 | 0x80;
                  gPwm[3] = 0x00;
                  gPwm[4] = 0x00;
                  gPwm[5] = 0x00;
                  pwm_out();
                }
              } else {
                gPwm[0] = 0x00;
                gPwm[1] = 0x00;
                gPwm[2] = 0x00;
                gPwm[3] = 0x00;
                gPwm[4] = 0x00;
                gPwm[5] = 0x00;
                pwm_out();
              }
            }
          }
        }
      }
    }
  }
}
//--------------------------------------------------------------------------------
