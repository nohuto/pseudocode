/*
 * XREFs of sub_18028DEA0 @ 0x18028DEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028DEA0(__int64 a1)
{
  HSTRING_HEADER *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1900);
  v3 = sub_18000F2E8(a1 + 360, (__int64)v2[1].Reserved.Reserved1, 0LL);
  v4 = v3;
  v7 = 0LL;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 799, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v3);
  return v4;
}
