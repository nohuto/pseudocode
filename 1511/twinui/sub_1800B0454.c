/*
 * XREFs of sub_1800B0454 @ 0x1800B0454
 * Callers:
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 *     sub_18028E5D4 @ 0x18028E5D4 (sub_18028E5D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034474 @ 0x180034474 (sub_180034474.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800B0454(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  HSTRING_HEADER *v10; // rbx
  HSTRING_HEADER *v11; // rax
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-39h] BYREF
  const WCHAR *v15; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING_HEADER v17; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+58h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  __int64 v20; // [rsp+78h] [rbp+1Fh]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v16[1] = -2LL;
  v15 = a2;
  *a3 = 0LL;
  v16[0] = a1;
  sub_18010C5EC(v16);
  if ( a2
    && (v10 = sub_1800AD470(&hstringHeader, &v15),
        v11 = sub_1800AD470(&v17, (const WCHAR **)off_180609178),
        v13 = sub_180034474((__int64)v16, (__int64)v11[1].Reserved.Reserved1, v12, (__int64)v10[1].Reserved.Reserved1),
        v7 = v13,
        v18 = 0LL,
        v20 = 0LL,
        v13 < 0) )
  {
    sub_1800E45D0(
      retaddr,
      70LL,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v13);
  }
  else
  {
    v14 = 0LL;
    sub_180008184(&v14);
    v6 = RoCreatePropertySetSerializer(&v14);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        74LL,
        "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
        (unsigned int)v6);
    }
    else
    {
      v15 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v14 + 48LL))(v14, a1, a3);
      v7 = v8;
      if ( v8 < 0 )
        sub_1800E45D0(
          retaddr,
          77LL,
          "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
          (unsigned int)v8);
      sub_180008184((__int64 *)&v15);
    }
    sub_180008184(&v14);
  }
  sub_18010C694(v16);
  return v7;
}
