/*
 * XREFs of sub_1800B05D4 @ 0x1800B05D4
 * Callers:
 *     sub_1800A1910 @ 0x1800A1910 (sub_1800A1910.c)
 *     sub_1803DBAD0 @ 0x1803DBAD0 (sub_1803DBAD0.c)
 *     sub_1803E1ED0 @ 0x1803E1ED0 (sub_1803E1ED0.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800B0580 @ 0x1800B0580 (sub_1800B0580.c)
 *     sub_1800B0730 @ 0x1800B0730 (sub_1800B0730.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800B05D4(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  int v9; // eax
  const WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-89h] BYREF
  const WCHAR *v18; // [rsp+48h] [rbp-81h] BYREF
  __int64 v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  const WCHAR *v21[2]; // [rsp+60h] [rbp-69h] BYREF
  PVOID Reserved1; // [rsp+70h] [rbp-59h] BYREF
  PVOID v23; // [rsp+78h] [rbp-51h] BYREF
  const WCHAR *v24[2]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING_HEADER v25; // [rsp+90h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-1h]
  void *retaddr; // [rsp+118h] [rbp+4Fh]

  v24[1] = (const WCHAR *)-2LL;
  v21[0] = a2;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  sub_1800C57DC(&v18);
  v19 = -1LL;
  v20 = -1LL;
  v9 = sub_1800B3BC0(a1, 0LL, &v18);
  v10 = (const WCHAR *)a1;
  if ( v9 >= 0 )
    v10 = v18;
  v24[0] = v10;
  v17 = 0LL;
  Reserved1 = sub_1800AD470(&hstringHeader, v24)[1].Reserved.Reserved1;
  v23 = sub_1800AD470(&v25, v21)[1].Reserved.Reserved1;
  sub_1800B0904(&v17);
  v21[0] = (const WCHAR *)&v23;
  v21[1] = (const WCHAR *)&Reserved1;
  v13 = sub_1800B0730(v12, v11, &v17, v21);
  v14 = v13;
  v26 = 0LL;
  v28 = 0LL;
  if ( v13 < 0 )
  {
    v16 = 185LL;
LABEL_8:
    sub_1800E45D0(
      retaddr,
      v16,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v13);
    goto LABEL_5;
  }
  v13 = sub_1800B0580(a1, (__int64)L"Windows.Launch", v17, a3, a4, a5, a6);
  v14 = v13;
  if ( v13 < 0 )
  {
    v16 = 194LL;
    goto LABEL_8;
  }
LABEL_5:
  sub_1800B0904(&v17);
  sub_1800C57DC(&v18);
  return v14;
}
