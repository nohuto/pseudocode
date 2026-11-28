/*
 * XREFs of sub_180147724 @ 0x180147724
 * Callers:
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801098B0 @ 0x1801098B0 (sub_1801098B0.c)
 *     sub_18014782C @ 0x18014782C (sub_18014782C.c)
 *     sub_180147A28 @ 0x180147A28 (sub_180147A28.c)
 *     sub_180147B58 @ 0x180147B58 (sub_180147B58.c)
 *     sub_180147B84 @ 0x180147B84 (sub_180147B84.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180296290 @ 0x180296290 (sub_180296290.c)
 *     sub_180296504 @ 0x180296504 (sub_180296504.c)
 *     sub_1802965C4 @ 0x1802965C4 (sub_1802965C4.c)
 *     sub_180296624 @ 0x180296624 (sub_180296624.c)
 *     sub_1802966E4 @ 0x1802966E4 (sub_1802966E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180147724(_DWORD *pv)
{
  _TP_TIMER *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  int v6; // edx
  int v7; // [rsp+20h] [rbp-168h] BYREF
  __int64 v8; // [rsp+28h] [rbp-160h]
  _BYTE v9[320]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  v8 = -2LL;
  v7 = pv[80];
  sub_18014782C(v9, &v7);
  if ( !*((_QWORD *)pv + 17) )
  {
    if ( !(unsigned __int8)sub_180296290(pv, 1LL) )
    {
      sub_180296624(v9);
      goto LABEL_8;
    }
    v3 = sub_1801098B0((__int64)pv);
    v4 = v3;
    if ( v3 >= 0 )
    {
      sub_180296504(v9);
      goto LABEL_8;
    }
    v6 = 582;
LABEL_19:
    sub_1800E45D0(
      (int)retaddr,
      v6,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v3);
    goto LABEL_9;
  }
  if ( (unsigned int)(pv[80] - 2) > 1 )
  {
    sub_1802965C4(v9);
    goto LABEL_8;
  }
  v2 = (_TP_TIMER *)*((_QWORD *)pv + 61);
  if ( v2 && IsThreadpoolTimerSet(v2) )
  {
    sub_1802966E4(v9);
    goto LABEL_8;
  }
  if ( !*((_QWORD *)pv + 61) )
    *((_QWORD *)pv + 61) = CreateThreadpoolTimer(sub_180295770, pv, 0LL);
  sub_180147A28(v9);
  v3 = sub_1800A12C8((__int64)(pv + 26), 3u);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 619;
    goto LABEL_19;
  }
  sub_180147B84(*((_QWORD *)pv + 61));
LABEL_8:
  sub_1800C719C((__int64)v9);
  v4 = 0;
LABEL_9:
  sub_180147B58(v9);
  return v4;
}
