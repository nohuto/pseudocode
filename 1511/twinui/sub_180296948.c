/*
 * XREFs of sub_180296948 @ 0x180296948
 * Callers:
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 *     sub_180109BD0 @ 0x180109BD0 (sub_180109BD0.c)
 * Callees:
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9870 @ 0x1800A9870 (sub_1800A9870.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180295A8C @ 0x180295A8C (sub_180295A8C.c)
 *     sub_180295DF8 @ 0x180295DF8 (sub_180295DF8.c)
 *     sub_180296130 @ 0x180296130 (sub_180296130.c)
 *     sub_180296564 @ 0x180296564 (sub_180296564.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180296948(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HSTRING_HEADER *v4; // rax
  __int64 v5; // r8
  int v6; // eax
  int v7; // edx
  HSTRING_HEADER *v8; // rax
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int64 *v12; // [rsp+38h] [rbp-D0h] BYREF
  const WCHAR *v13[2]; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-A0h]
  _QWORD v16[40]; // [rsp+78h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D0h] [rbp+C8h]

  v13[1] = (const WCHAR *)-2LL;
  LOBYTE(v10) = 1;
  v13[0] = (const WCHAR *)L"ThemeChanged";
  sub_180295A8C(v16, v13, &v10);
  if ( !*(_QWORD *)(a1 + 136) )
  {
    sub_180296564((__int64)v16);
    goto LABEL_12;
  }
  v11 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.ValueSet", 0x28u, 0x27u);
  v2 = sub_180057B88(v15, (__int64)&v11);
  v3 = v2;
  v15 = 0LL;
  if ( v2 >= 0 )
  {
    sub_1800A978C(&v12, v11);
    v4 = sub_1800AD470(&hstringHeader, v13);
    v6 = sub_1800A9870(&v12, (__int64)v4[1].Reserved.Reserved1, v5, 1u);
    v3 = v6;
    v15 = 0LL;
    if ( v6 < 0 )
    {
      v7 = 696;
LABEL_8:
      sub_1800E45D0(
        (int)retaddr,
        v7,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v6);
      sub_18010C694(&v12);
      goto LABEL_9;
    }
    v8 = sub_1800AD470(&hstringHeader, v13);
    v6 = sub_18000F2E8(a1 + 104, (__int64)v8[1].Reserved.Reserved1, v11);
    v3 = v6;
    v15 = 0LL;
    if ( v6 < 0 )
    {
      v7 = 697;
      goto LABEL_8;
    }
    sub_180296130((__int64)v16);
    sub_18010C694(&v12);
    sub_1800CA7D0(&v11);
LABEL_12:
    sub_1800C719C((__int64)v16);
    v3 = 0;
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 693, (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp", v2);
LABEL_9:
  sub_1800CA7D0(&v11);
LABEL_13:
  sub_180295DF8(v16);
  return v3;
}
