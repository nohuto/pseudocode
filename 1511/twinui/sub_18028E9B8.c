/*
 * XREFs of sub_18028E9B8 @ 0x18028E9B8
 * Callers:
 *     sub_18043A438 @ 0x18043A438 (sub_18043A438.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18028E9B8(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  __int64 v12; // r14
  HSTRING_HEADER *v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v16; // [rsp+50h] [rbp-71h] BYREF
  const WCHAR *v17; // [rsp+58h] [rbp-69h] BYREF
  const WCHAR *v18; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v20; // [rsp+70h] [rbp-51h]
  HSTRING_HEADER v21; // [rsp+78h] [rbp-49h] BYREF
  __int64 v22; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-29h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-11h]
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+47h]

  v20 = -2LL;
  v17 = a2;
  v18 = a4;
  *a7 = 0LL;
  v16 = 0LL;
  sub_180008184(&v16);
  v9 = (**a1)(a1, &unk_1806B1998, &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 340;
LABEL_5:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp", v9);
    goto LABEL_6;
  }
  v12 = v16;
  v13 = sub_1800AD470(&hstringHeader, &v18);
  v14 = sub_1800AD470(&v21, &v17);
  v9 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v12 + 48LL))(
         v12,
         v14[1].Reserved.Reserved1,
         a3,
         v13[1].Reserved.Reserved1,
         a5,
         a6,
         0LL,
         0LL,
         v19,
         a7);
  v10 = v9;
  v22 = 0LL;
  v24 = 0LL;
  if ( v9 < 0 )
  {
    v11 = 351;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184(&v16);
  return v10;
}
