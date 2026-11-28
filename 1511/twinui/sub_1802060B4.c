/*
 * XREFs of sub_1802060B4 @ 0x1802060B4
 * Callers:
 *     sub_18005793C @ 0x18005793C (sub_18005793C.c)
 * Callees:
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802060B4(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v11; // r8
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ViewSizePreferences.SourceViewSizePreference", 0x2Du, 0x2Cu);
  v7 = sub_180034A18(a1, v13, v6, a3);
  v8 = v7;
  v13 = 0LL;
  if ( v7 < 0 )
  {
    v9 = 25;
LABEL_3:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\inc\\viewsizepreference_propertyset.h", v7);
    return v8;
  }
  v13 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ViewSizePreferences.SourceWindow", 0x21u, 0x20u);
  v7 = sub_180034A18(a1, v13, v11, a2);
  v8 = v7;
  v13 = 0LL;
  if ( v7 < 0 )
  {
    v9 = 26;
    goto LABEL_3;
  }
  return 0LL;
}
