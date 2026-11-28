/*
 * XREFs of sub_1802A1B88 @ 0x1802A1B88
 * Callers:
 *     sub_18010C214 @ 0x18010C214 (sub_18010C214.c)
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180147A28 @ 0x180147A28 (sub_180147A28.c)
 *     sub_180147B84 @ 0x180147B84 (sub_180147B84.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802965C4 @ 0x1802965C4 (sub_1802965C4.c)
 *     sub_1802966E4 @ 0x1802966E4 (sub_1802966E4.c)
 *     sub_1802A151C @ 0x1802A151C (sub_1802A151C.c)
 *     sub_1802A175C @ 0x1802A175C (sub_1802A175C.c)
 *     sub_1802A2AB4 @ 0x1802A2AB4 (sub_1802A2AB4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A1B88(char *pv)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _TP_TIMER **v5; // rdi
  _TP_TIMER *v6; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  unsigned int v9; // [rsp+20h] [rbp-168h] BYREF
  __int64 v10; // [rsp+28h] [rbp-160h]
  _QWORD v11[40]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  v10 = -2LL;
  v9 = *((_DWORD *)pv + 76);
  sub_1802A151C(v11, &v9);
  if ( *((_QWORD *)pv + 17) )
  {
    if ( (unsigned int)(*((_DWORD *)pv + 76) - 2) <= 1 )
    {
      v5 = (_TP_TIMER **)(pv + 376);
      v6 = (_TP_TIMER *)*((_QWORD *)pv + 47);
      if ( v6 && IsThreadpoolTimerSet(v6) )
      {
        sub_1802966E4((__int64)v11);
      }
      else
      {
        if ( !*v5 )
        {
          ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_1802A13D0, pv, 0LL);
          sub_1801352B4((_TP_TIMER **)pv + 47, ThreadpoolTimer);
        }
        sub_180147A28((__int64)v11);
        v2 = sub_1800A12C8((__int64)(pv + 104), 3u);
        v3 = v2;
        if ( v2 < 0 )
        {
          v4 = 327;
          goto LABEL_13;
        }
        sub_180147B84(*v5);
      }
    }
    else
    {
      sub_1802965C4((__int64)v11);
    }
LABEL_15:
    sub_1800C719C((__int64)v11);
    v3 = 0;
    goto LABEL_16;
  }
  v2 = sub_1802A2AB4(pv);
  v3 = v2;
  if ( v2 >= 0 )
    goto LABEL_15;
  v4 = 296;
LABEL_13:
  sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v2);
LABEL_16:
  sub_1802A175C(v11);
  return v3;
}
