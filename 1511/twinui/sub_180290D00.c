/*
 * XREFs of sub_180290D00 @ 0x180290D00
 * Callers:
 *     sub_180290F4C @ 0x180290F4C (sub_180290F4C.c)
 * Callees:
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180290D00(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  int v6; // ebx
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  int v9; // eax
  HSTRING_HEADER *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  volatile signed __int64 *v13; // [rsp+28h] [rbp-48h] BYREF
  const WCHAR *v14[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v14[1] = (const WCHAR *)-2LL;
  v14[0] = (const WCHAR *)L"OnStartThemeChanged";
  v12 = 0LL;
  v16 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
  v5 = sub_180057B88(v16, (__int64)&v12);
  v6 = v5;
  v16 = 0LL;
  if ( v5 >= 0 )
  {
    sub_1800A978C(&v13, v12);
    v7 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1C80);
    v9 = sub_180034A18((__int64)&v13, (__int64)v7[1].Reserved.Reserved1, v8, a3);
    v6 = v9;
    v16 = 0LL;
    if ( v9 >= 0 )
    {
      v10 = sub_1800AD470(&hstringHeader, v14);
      v6 = sub_18000F2E8(a1 + 304, (__int64)v10[1].Reserved.Reserved1, v12);
      v16 = 0LL;
      if ( v6 >= 0 )
        v6 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 932, (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v9);
    }
    sub_18010C694(&v13);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 930, (int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", v5);
  }
  sub_1800CA7D0(&v12);
  return (unsigned int)v6;
}
