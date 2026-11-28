/*
 * XREFs of sub_1802A7410 @ 0x1802A7410
 * Callers:
 *     sub_1802A75B0 @ 0x1802A75B0 (sub_1802A75B0.c)
 * Callees:
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136AB0 @ 0x180136AB0 (sub_180136AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A7410(__int64 a1, __int64 a2, const WCHAR *a3, int a4, const WCHAR *a5)
{
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rbx
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  const WCHAR *v15; // [rsp+30h] [rbp-88h] BYREF
  const WCHAR *v16[2]; // [rsp+38h] [rbp-80h] BYREF
  HSTRING_HEADER v17; // [rsp+48h] [rbp-70h] BYREF
  __int64 v18; // [rsp+60h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-50h] BYREF
  __int64 v20; // [rsp+80h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  v16[1] = (const WCHAR *)-2LL;
  v16[0] = a3;
  v15 = a5;
  if ( a1 )
    v8 = a1 + 16;
  else
    v8 = 0LL;
  v9 = sub_1800AD470(&hstringHeader, &v15);
  v10 = sub_1800AD470(&v17, v16);
  v11 = sub_1800A26B4(
          (HSTRING *)(a1 + 56),
          v8,
          a2,
          (__int64)v10[1].Reserved.Reserved1,
          (__int64)v9[1].Reserved.Reserved1);
  v12 = v11;
  v18 = 0LL;
  v20 = 0LL;
  if ( v11 < 0 )
  {
    v13 = 53;
LABEL_6:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v11);
    return v12;
  }
  *(_DWORD *)(a1 + 256) = a4;
  sub_1800CE624((__int64 *)(a1 + 48));
  v11 = sub_180136AB0(a2, a1 + 48);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 60;
    goto LABEL_6;
  }
  return 0LL;
}
