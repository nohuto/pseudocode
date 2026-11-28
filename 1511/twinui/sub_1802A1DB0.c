/*
 * XREFs of sub_1802A1DB0 @ 0x1802A1DB0
 * Callers:
 *     sub_1802A1A60 @ 0x1802A1A60 (sub_1802A1A60.c)
 *     sub_1802A1AA0 @ 0x1802A1AA0 (sub_1802A1AA0.c)
 *     sub_1802A1AF0 @ 0x1802A1AF0 (sub_1802A1AF0.c)
 *     sub_1802A1B40 @ 0x1802A1B40 (sub_1802A1B40.c)
 * Callees:
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A1DB0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 304) != 1 )
    return 2147500037LL;
  v6 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"LightDismiss", 0xDu, 0xCu);
  v2 = sub_18000F2E8(a1 + 104, v6, 0LL);
  v3 = v2;
  v6 = 0LL;
  if ( v2 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      607,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2);
  return v3;
}
