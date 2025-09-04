//--------------------------------------------------------------------------------
#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Functions
//--------------------------------------------------------------------------------
void user_sub_1(void);
void user_main(void);
//--------------------------------------------------------------------------------
// Program Name : Can't Open ... ŽOŠpŠÖ”ƒvƒƒOƒ‰ƒ€.C
//--------------------------------------------------------------------------------
void user_sub_1(void)
{
}
//--------------------------------------------------------------------------------
// Program Name : yg8y8.C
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
    set_Uss(I2C_WCMD_START);
    while (TRUE) {
        gV[VAR_A] = get_bno(0) - gV[VAR_T];
        if (gV[VAR_A] > 180) {
            gV[VAR_A] = gV[VAR_A] - 360;
        } else if (gV[VAR_A] < - 180) {
            gV[VAR_A] = gV[VAR_A] + 360;
        } else {
        }
        if (get_Uss(USS1) < 640) {
            if (get_Uss(USS1) > 300) {
                if (get_Uss(USS4) < 300) {
                    clr_timer(0);
                    while (get_timer(T1) < 100L) {
                        gV[VAR_H] = 0;
                        gV[VAR_I] = 100;
                        gV[VAR_J] = 0;
                        gV[VAR_K] = - 100;
                        gV[VAR_E] = gV[VAR_A];
                        gV[VAR_F] = gV[VAR_A];
                        gV[VAR_G] = gV[VAR_A];
                        gV[VAR_W] = gV[VAR_A];
                        gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
                        gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
                        gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
                        gV[VAR_W] = gV[VAR_W] + gV[VAR_K];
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
                        if (gV[VAR_W] > 100) {
                            gV[VAR_W] = 100;
                        } else if (gV[VAR_W] < - 100) {
                            gV[VAR_W] = - 100;
                        }
                        gV[VAR_E] = gV[VAR_E] / 1;
                        gV[VAR_F] = gV[VAR_F] / 1;
                        gV[VAR_G] = gV[VAR_G] / 1;
                        gV[VAR_W] = gV[VAR_W] / 1;
                        gPwm[0] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
                        gPwm[1] = gV[VAR_F] < 0 ? (gV[VAR_F] * -1) | 0x80 : gV[VAR_F];
                        gPwm[2] = 0x00;
                        gPwm[3] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
                        gPwm[4] = 0x00;
                        gPwm[5] = gV[VAR_W] < 0 ? (gV[VAR_W] * -1) | 0x80 : gV[VAR_W];
                        pwm_out();
                    }
                } else {
                    clr_timer(0);
                    while (get_timer(T1) < 100L) {
                        gV[VAR_H] = 0;
                        gV[VAR_I] = 100;
                        gV[VAR_J] = 0;
                        gV[VAR_K] = - 100;
                        gV[VAR_E] = gV[VAR_A];
                        gV[VAR_F] = gV[VAR_A];
                        gV[VAR_G] = gV[VAR_A];
                        gV[VAR_W] = gV[VAR_A];
                        gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
                        gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
                        gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
                        gV[VAR_W] = gV[VAR_W] + gV[VAR_K];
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
                        if (gV[VAR_W] > 100) {
                            gV[VAR_W] = 100;
                        } else if (gV[VAR_W] < - 100) {
                            gV[VAR_W] = - 100;
                        }
                        gV[VAR_E] = gV[VAR_E] / 1;
                        gV[VAR_F] = gV[VAR_F] / 1;
                        gV[VAR_G] = gV[VAR_G] / 1;
                        gV[VAR_W] = gV[VAR_W] / 1;
                        gPwm[0] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
                        gPwm[1] = gV[VAR_F] < 0 ? (gV[VAR_F] * -1) | 0x80 : gV[VAR_F];
                        gPwm[2] = 0x00;
                        gPwm[3] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
                        gPwm[4] = 0x00;
                        gPwm[5] = gV[VAR_W] < 0 ? (gV[VAR_W] * -1) | 0x80 : gV[VAR_W];
                        pwm_out();
                    }
                }
            } else {
            }
        } else {
        }
        if (get_Uss(USS2) < 210) {
            if (get_Uss(USS2) > 100) {
                clr_timer(0);
                while (get_timer(T1) < 100L) {
                    gV[VAR_H] = 100;
                    gV[VAR_I] = 0;
                    gV[VAR_J] = - 100;
                    gV[VAR_K] = 0;
                    gV[VAR_E] = gV[VAR_A];
                    gV[VAR_F] = gV[VAR_A];
                    gV[VAR_G] = gV[VAR_A];
                    gV[VAR_W] = gV[VAR_A];
                    gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
                    gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
                    gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
                    gV[VAR_W] = gV[VAR_W] + gV[VAR_K];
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
                    if (gV[VAR_W] > 100) {
                        gV[VAR_W] = 100;
                    } else if (gV[VAR_W] < - 100) {
                        gV[VAR_W] = - 100;
                    }
                    gV[VAR_E] = gV[VAR_E] / 1;
                    gV[VAR_F] = gV[VAR_F] / 1;
                    gV[VAR_G] = gV[VAR_G] / 1;
                    gV[VAR_W] = gV[VAR_W] / 1;
                    gPwm[0] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
                    gPwm[1] = 0x00;
                    gPwm[2] = 0x00;
                    gPwm[3] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
                    gPwm[4] = 0x00;
                    gPwm[5] = 0x00;
                    pwm_out();
                }
            } else {
            }
        } else {
            if (get_Uss(USS2) > 360) {
                clr_timer(0);
                while (get_timer(T1) < 100L) {
                    gV[VAR_H] = - 100;
                    gV[VAR_I] = 0;
                    gV[VAR_J] = 100;
                    gV[VAR_K] = 0;
                    gV[VAR_E] = gV[VAR_A];
                    gV[VAR_F] = gV[VAR_A];
                    gV[VAR_G] = gV[VAR_A];
                    gV[VAR_W] = gV[VAR_A];
                    gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
                    gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
                    gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
                    gV[VAR_W] = gV[VAR_W] + gV[VAR_K];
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
                    if (gV[VAR_W] > 100) {
                        gV[VAR_W] = 100;
                    } else if (gV[VAR_W] < - 100) {
                        gV[VAR_W] = - 100;
                    }
                    gV[VAR_E] = gV[VAR_E] / 1;
                    gV[VAR_F] = gV[VAR_F] / 1;
                    gV[VAR_G] = gV[VAR_G] / 1;
                    gV[VAR_W] = gV[VAR_W] / 1;
                    gPwm[0] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
                    gPwm[1] = 0x00;
                    gPwm[2] = 0x00;
                    gPwm[3] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
                    gPwm[4] = 0x00;
                    gPwm[5] = 0x00;
                    pwm_out();
                }
            } else {
            }
        }
        if (get_Uss(USS4) < 640) {
            if (get_Uss(USS4) > 300) {
                if (get_Uss(USS1) < 300) {
                    clr_timer(0);
                    while (get_timer(T1) < 100L) {
                        gV[VAR_H] = 0;
                        gV[VAR_I] = - 100;
                        gV[VAR_J] = 0;
                        gV[VAR_K] = 100;
                        gV[VAR_E] = gV[VAR_A];
                        gV[VAR_F] = gV[VAR_A];
                        gV[VAR_G] = gV[VAR_A];
                        gV[VAR_W] = gV[VAR_A];
                        gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
                        gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
                        gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
                        gV[VAR_W] = gV[VAR_W] + gV[VAR_K];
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
                        if (gV[VAR_W] > 100) {
                            gV[VAR_W] = 100;
                        } else if (gV[VAR_W] < - 100) {
                            gV[VAR_W] = - 100;
                        }
                        gV[VAR_E] = gV[VAR_E] / 1;
                        gV[VAR_F] = gV[VAR_F] / 1;
                        gV[VAR_G] = gV[VAR_G] / 1;
                        gV[VAR_W] = gV[VAR_W] / 1;
                        gPwm[0] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
                        gPwm[1] = gV[VAR_F] < 0 ? (gV[VAR_F] * -1) | 0x80 : gV[VAR_F];
                        gPwm[2] = 0x00;
                        gPwm[3] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
                        gPwm[4] = 0x00;
                        gPwm[5] = gV[VAR_W] < 0 ? (gV[VAR_W] * -1) | 0x80 : gV[VAR_W];
                        pwm_out();
                    }
                } else {
                    clr_timer(0);
                    while (get_timer(T1) < 100L) {
                        gV[VAR_H] = 0;
                        gV[VAR_I] = - 100;
                        gV[VAR_J] = 0;
                        gV[VAR_K] = 100;
                        gV[VAR_E] = gV[VAR_A];
                        gV[VAR_F] = gV[VAR_A];
                        gV[VAR_G] = gV[VAR_A];
                        gV[VAR_W] = gV[VAR_A];
                        gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
                        gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
                        gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
                        gV[VAR_W] = gV[VAR_W] + gV[VAR_K];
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
                        if (gV[VAR_W] > 100) {
                            gV[VAR_W] = 100;
                        } else if (gV[VAR_W] < - 100) {
                            gV[VAR_W] = - 100;
                        }
                        gV[VAR_E] = gV[VAR_E] / 1;
                        gV[VAR_F] = gV[VAR_F] / 1;
                        gV[VAR_G] = gV[VAR_G] / 1;
                        gV[VAR_W] = gV[VAR_W] / 1;
                        gPwm[0] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
                        gPwm[1] = gV[VAR_F] < 0 ? (gV[VAR_F] * -1) | 0x80 : gV[VAR_F];
                        gPwm[2] = 0x00;
                        gPwm[3] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
                        gPwm[4] = 0x00;
                        gPwm[5] = gV[VAR_W] < 0 ? (gV[VAR_W] * -1) | 0x80 : gV[VAR_W];
                        pwm_out();
                    }
                }
            } else {
            }
        } else {
        }
        user_sub_1();
        if (gV[VAR_V]>0&&gV[VAR_V]<5) {
            gV[VAR_H] = 0;
            gV[VAR_I] = 0;
            gV[VAR_J] = 0;
            gV[VAR_K] = 0;
        } else {
            if (gV[VAR_V] < 2) {
                if (gV[VAR_V] > - 10) {
                    gV[VAR_H] = 0;
                    gV[VAR_I] = 75;
                    gV[VAR_J] = 0;
                    gV[VAR_K] = - 75;
                } else if (gV[VAR_V] > - 180) {
                    gV[VAR_H] = 0;
                    gV[VAR_I] = 100;
                    gV[VAR_J] = 0;
                    gV[VAR_K] = - 100;
                }
            } else {
                if (gV[VAR_V] > 2) {
                    if (gV[VAR_V] < 10) {
                        gV[VAR_H] = 0;
                        gV[VAR_I] = - 75;
                        gV[VAR_J] = 0;
                        gV[VAR_K] = 75;
                    } else if (gV[VAR_V] < 180) {
                        gV[VAR_H] = 0;
                        gV[VAR_I] = - 100;
                        gV[VAR_J] = 0;
                        gV[VAR_K] = 100;
                    } else {
                        gV[VAR_H] = 0;
                        gV[VAR_I] = 0;
                        gV[VAR_J] = 0;
                        gV[VAR_K] = 0;
                    }
                } else {
                }
            }
        }
        gV[VAR_A] = gV[VAR_A] / 1;
        gV[VAR_E] = gV[VAR_A];
        gV[VAR_F] = gV[VAR_A];
        gV[VAR_G] = gV[VAR_A];
        gV[VAR_W] = gV[VAR_A];
        gV[VAR_E] = gV[VAR_E] + gV[VAR_H];
        gV[VAR_F] = gV[VAR_F] + gV[VAR_I];
        gV[VAR_G] = gV[VAR_G] + gV[VAR_J];
        gV[VAR_W] = gV[VAR_W] + gV[VAR_K];
        if (gV[VAR_F] = gV[VAR_A]) {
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
        if (gV[VAR_W] > 100) {
            gV[VAR_W] = 100;
        } else if (gV[VAR_W] < - 100) {
            gV[VAR_W] = - 100;
        }
        gV[VAR_E] = gV[VAR_E] / 1;
        gV[VAR_F] = gV[VAR_F] / 1;
        gV[VAR_G] = gV[VAR_G] / 1;
        gV[VAR_W] = gV[VAR_W] / 1;
        gPwm[0] = gV[VAR_E] < 0 ? (gV[VAR_E] * -1) | 0x80 : gV[VAR_E];
        gPwm[1] = gV[VAR_F] < 0 ? (gV[VAR_F] * -1) | 0x80 : gV[VAR_F];
        gPwm[2] = 0x00;
        gPwm[3] = gV[VAR_G] < 0 ? (gV[VAR_G] * -1) | 0x80 : gV[VAR_G];
        gPwm[4] = 0x00;
        gPwm[5] = gV[VAR_W] < 0 ? (gV[VAR_W] * -1) | 0x80 : gV[VAR_W];
        pwm_out();
    }
}
//--------------------------------------------------------------------------------
