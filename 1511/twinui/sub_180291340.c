/*
 * XREFs of sub_180291340 @ 0x180291340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180290648 @ 0x180290648 (sub_180290648.c)
 *     sub_1802909D8 @ 0x1802909D8 (sub_1802909D8.c)
 *     sub_180290C10 @ 0x180290C10 (sub_180290C10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180291340(__int64 a1, int a2, bool *a3)
{
  int (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  unsigned int v7; // ebx
  HWND v8; // rax
  int v9; // r9d
  bool v10; // al
  DWORD dwProcessId; // [rsp+20h] [rbp-168h] BYREF
  __int64 v13; // [rsp+28h] [rbp-160h]
  _QWORD v14[40]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  v13 = -2LL;
  sub_180290648(v14, a2);
  v6 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 296);
  v7 = 0;
  if ( v6 )
  {
    v8 = (HWND)sub_18011E1C8(v6);
    if ( GetWindowThreadProcessId(v8, &dwProcessId) )
    {
      v10 = dwProcessId == a2;
      *a3 = dwProcessId == a2;
      if ( v10 )
      {
        sub_180290C10((__int64)v14);
        if ( (qword_18075F640 & 2) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065BE00);
      }
      sub_1800A3830((__int64)v14, 0);
    }
    else
    {
      v7 = sub_180047FCC(
             (int)retaddr,
             289,
             (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
             v9);
    }
  }
  else
  {
    v7 = -2147023728;
    sub_1800E45D0(
      (int)retaddr,
      284,
      (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      -2147023728);
  }
  sub_1802909D8(v14);
  return v7;
}
