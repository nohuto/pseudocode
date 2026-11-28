/*
 * XREFs of sub_1804E2D28 @ 0x1804E2D28
 * Callers:
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 * Callees:
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9CC0 @ 0x1800A9CC0 (sub_1800A9CC0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E2D28(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int64 *v8[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v8[1] = (volatile signed __int64 *)-2LL;
  *a2 = 0;
  sub_1800A978C(v8, a1);
  v10 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ViewSizePreferences.TargetViewSizePreference", 0x2Du, 0x2Cu);
  v4 = sub_1800A9CC0(v8, v10, v3, (__int64)&v7);
  v5 = v4;
  v10 = 0LL;
  if ( v4 >= 0 )
  {
    *a2 = v7;
    v5 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 95, (int)"Shell\\inc\\ViewSizePreference_PropertySet.h", v4);
  }
  sub_18010C694(v8);
  return v5;
}
