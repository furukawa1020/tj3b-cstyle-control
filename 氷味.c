//--------------------------------------------------------------------------------
// Title: Main - [ 氷味 ]
// Build:DAISEN C-Style for TJ3B  [ Ver.20190706 ] - [ Build_V190617 ]
//--------------------------------------------------------------------------------
// SetupVal:111111-111130-002002,cmt:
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
// Functions
//--------------------------------------------------------------------------------
void user_sub_2(void);
void user_sub_3(void);
void user_sub_1(void);
void user_main(void);
//--------------------------------------------------------------------------------
// Program Name : ライン2.C
//--------------------------------------------------------------------------------
void user_sub_2(void)
{
  if (sub_io_get_sensor(1, CN1) < 409) {
    if (sub_io_get_sensor(1, CN4) < 409) {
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
      if (sub_io_get_sensor(1, CN5) < 409) {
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
        if (sub_io_get_sensor(1, CN6) < 409) {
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
          if (sub_io_get_sensor(1, CN7) < 409) {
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
    if (sub_io_get_sensor(1, CN4) < 409) {
      if (sub_io_get_sensor(1, CN2) < 0) {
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
      if (sub_io_get_sensor(1, CN5) < 409) {
        if (sub_io_get_sensor(1, CN2) < 0) {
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
        if (sub_io_get_sensor(1, CN6) < 409) {
          if (sub_io_get_sensor(1, CN2) < 0) {
            clr_timer(3);
            while (get_timer(T4) < 100L) {
              gPwm[0] = 0x64;
              gPwm[1] = 0x32 | 0x80;
              gPwm[2] = 0x32;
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
          if (sub_io_get_sensor(1, CN7) < 409) {
            if (sub_io_get_sensor(1, CN3) < 460) {
              clr_timer(0);
              while (get_timer(T1) < 500L) {
                gPwm[0] = 0x64 | 0x80;
                gPwm[1] = 0x32;
                gPwm[2] = 0x32 | 0x80;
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
            if (sub_io_get_sensor(1, CN2) < 0) {
              if (sub_io_get_sensor(1, CN3) < 460) {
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
              if (sub_io_get_sensor(1, CN3) < 460) {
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
// Program Name : 三角関数プログラム２.C
//--------------------------------------------------------------------------------
void user_sub_3(void)
{
  gV[VAR_A] = gAD[CN1];
  gV[VAR_B] = gAD[CN3];
  gV[VAR_C] = gAD[CN4];
  gV[VAR_D] = gAD[CN6];
  gV[VAR_K] = (gAD[CN2])*0.7;  	// 右斜め前
  gV[VAR_L] = (gAD[CN5])*0.7;  	// 右斜め後ろ
  gV[VAR_O] = (gAD[CN7])*0.7;  	// 左斜め前
  gV[VAR_P] = (gAD[CN8])*0.7;  	// 左斜め後ろ
  gV[VAR_X] =  (gV[VAR_B])-(gV[VAR_C])+(gV[VAR_P])+(gV[VAR_O])-(gV[VAR_K])-(gV[VAR_L]);
  gV[VAR_Y] =  (gV[VAR_D])-(gV[VAR_A])+(gV[VAR_P])+(gV[VAR_L])-(gV[VAR_O])-(gV[VAR_K]);
  gV[VAR_E]=atan2(gV[VAR_X],gV[VAR_Y])*57;
}
//--------------------------------------------------------------------------------
// Program Name : ボール進行方向初号機.C
//--------------------------------------------------------------------------------
void user_sub_1(void)
{
  if (gAD[CN1]>1000 && gAD[CN2]>1000 && gAD[CN3]>1000 && gAD[CN4]>1000 && gAD[CN5]>1000 && gAD[CN6]>1000 && gAD[CN7]>1000 && gAD[CN8]>1000) {
    gV[VAR_H] = 0;
    gV[VAR_I] = 0;
    gV[VAR_J] = 0;
  } else {
    if (gV[VAR_E]>-20&& gV[VAR_E]<20) {
      gV[VAR_H] = 100;
      gV[VAR_I] = 100;
      gV[VAR_J] = 0;
    } else {
      if (gV[VAR_E] > 0) {
        if (gV[VAR_E] < 30) {
          gV[VAR_H] = 100;
          gV[VAR_I] = 0;
          gV[VAR_J] = 100;
        } else if (gV[VAR_E] < 55) {
          gV[VAR_H] = 50;
          gV[VAR_I] = - 50;
          gV[VAR_J] = 100;
        } else if (gV[VAR_E] < 90) {
          gV[VAR_H] = - 100;
          gV[VAR_I] = - 100;
          gV[VAR_J] = 0;
        } else if (gV[VAR_E] < 170) {
          gV[VAR_H] = - 100;
          gV[VAR_I] = - 100;
          gV[VAR_J] = 0;
        } else {
          gV[VAR_H] = - 100;
          gV[VAR_I] = 0;
          gV[VAR_J] = - 100;
        }
      } else {
        if (gV[VAR_E] > - 30) {
          gV[VAR_H] = - 100;
          gV[VAR_I] = 0;
          gV[VAR_J] = - 100;
        } else if (gV[VAR_E] > - 55) {
          gV[VAR_H] = - 50;
          gV[VAR_I] = 50;
          gV[VAR_J] = - 100;
        } else if (gV[VAR_E] > - 90) {
          gV[VAR_H] = - 100;
          gV[VAR_I] = - 100;
          gV[VAR_J] = 0;
        } else if (gV[VAR_E] > - 170) {
          gV[VAR_H] = - 100;
          gV[VAR_I] = - 100;
          gV[VAR_J] = 0;
        } else {
          gV[VAR_H] = 50;
          gV[VAR_I] = - 50;
          gV[VAR_J] = 100;
        }
      }
    }
  }
}
//--------------------------------------------------------------------------------
// Program Name : 氷味.C
//--------------------------------------------------------------------------------
void user_main(void)
{
  gPwm[0] = 0x00;
  gPwm[1] = 0x00;
  gPwm[2] = 0x00;
  gPwm[3] = 0x00;
  gPwm[4] = 0x00;
  gPwm[5] = 0x00;
  pwm_out();
  gV[VAR_S] = 0;
  gV[VAR_T] = get_bno(0);
  gV[VAR_Z] = 0;
  gV[VAR_Q] = 0;
  gV[VAR_N] = 0;
  gV[VAR_M] = 0;
  while (TRUE) {
    if (gAD[CN10] < 1023) {
        	// ライン制御
      user_sub_2();
      user_sub_3();
      gV[VAR_A] = get_bno(0) - gV[VAR_T];
      gV[VAR_L] = 0;
      if (gV[VAR_A] > 180) {
        gV[VAR_A] = gV[VAR_A] - 360;
      } else if (gV[VAR_A] < - 180) {
        gV[VAR_A] = gV[VAR_A] + 360;
      } else {
      }
      user_sub_1();
        	// 方向制御
      gV[VAR_A] = gV[VAR_A] / 1;
      gV[VAR_E] = - gV[VAR_A];
      gV[VAR_F] = gV[VAR_A];
      gV[VAR_G] = - gV[VAR_A];
      gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
      gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
      gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
      if (gV[VAR_E] > 100) {
        gV[VAR_E] = 100;
      } else if (gV[VAR_E] < - 100) {
        gV[VAR_E] = - 100;
      }
      if (gV[VAR_F] > 100) {
        gV[VAR_F] = 100;
      } else if (gV[VAR_F] < - 100) {
        gV[VAR_F] = - 100;
      }
      if (gV[VAR_G] > 100) {
        gV[VAR_G] = 100;
      } else if (gV[VAR_G] < - 100) {
        gV[VAR_G] = - 100;
      }
      gV[VAR_E] = gV[VAR_E] * 1;
      gV[VAR_F] = gV[VAR_F] * 1;
      gV[VAR_G] = gV[VAR_G] * 1;
      gPwm[0] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
      gPwm[1] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
      gPwm[2] = gV[VAR_F] < 0 ? (gV[VAR_F] * -1) | 0x80 : gV[VAR_F];
      gPwm[3] = 0x00;
      gPwm[4] = 0x00;
      gPwm[5] = 0x00;
      pwm_out();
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
//--------------------------------------------------------------------------------
