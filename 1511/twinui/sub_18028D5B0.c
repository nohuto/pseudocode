/*
 * XREFs of sub_18028D5B0 @ 0x18028D5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BDF0 @ 0x18000BDF0 (sub_18000BDF0.c)
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18028CA34 @ 0x18028CA34 (sub_18028CA34.c)
 *     sub_18028CE8C @ 0x18028CE8C (sub_18028CE8C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18028D5B0(__int64 a1, char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-180h] BYREF
  HSTRING v8; // [rsp+40h] [rbp-168h]
  _QWORD v9[40]; // [rsp+50h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+0h]

  sub_18028CA34(v9, a2);
  *(_BYTE *)(a1 + 745) = 1;
  sub_18000BDF0(a1);
  v8 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"StartMode=QFSearchBox&QuerySource=StartLightDismiss", 0x34u, 0x33u);
  v3 = sub_1800A5670(a1, v8);
  v4 = v3;
  v8 = 0LL;
  if ( v3 >= 0 )
  {
    v5 = sub_1800A1E88(a1 + 392);
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 593, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v5);
    sub_18010D850((__int64)v9, 0);
    v4 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 592, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v3);
  }
  sub_18028CE8C(v9);
  return v4;
}
