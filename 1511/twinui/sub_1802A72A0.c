/*
 * XREFs of sub_1802A72A0 @ 0x1802A72A0
 * Callers:
 *     sub_1802A7540 @ 0x1802A7540 (sub_1802A7540.c)
 * Callees:
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136AB0 @ 0x180136AB0 (sub_180136AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A72A0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // r8
  int v11; // r9d
  const WCHAR *v13[2]; // [rsp+38h] [rbp-29h] BYREF
  HSTRING_HEADER v14; // [rsp+48h] [rbp-19h] BYREF
  __int64 v15; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v13[1] = (const WCHAR *)-2LL;
  v13[0] = a3;
  if ( a1 )
    v5 = a1 + 16;
  else
    v5 = 0LL;
  v6 = sub_1800AD470(&hstringHeader, v13);
  v15 = 0LL;
  sub_1800AD4D8(&v14, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
  v7 = sub_1800A26B4((HSTRING *)(a1 + 56), v5, a2, v15, (__int64)v6[1].Reserved.Reserved1);
  v8 = v7;
  v15 = 0LL;
  v17 = 0LL;
  if ( v7 < 0 )
  {
    v9 = 38;
LABEL_10:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v7);
    return v8;
  }
  sub_1800CE624((__int64 *)(a1 + 48));
  v7 = sub_180136AB0(a2, a1 + 48);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 39;
    goto LABEL_10;
  }
  v15 = 0LL;
  sub_1800AD4D8(&v14, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, 0x27u);
  v7 = sub_1800A2634(a1 + 56, v15, v10, v11);
  v8 = v7;
  v15 = 0LL;
  if ( v7 < 0 )
  {
    v9 = 40;
    goto LABEL_10;
  }
  return v8;
}
