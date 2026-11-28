/*
 * XREFs of sub_1800A1CE8 @ 0x1800A1CE8
 * Callers:
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180131B34 @ 0x180131B34 (sub_180131B34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800A1CE8(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rax
  int v8; // r15d
  __int64 v9; // r13
  _QWORD *v10; // rax
  int v11; // ebx
  __int64 v12; // rsi
  void (__fastcall *v13)(__int64); // rdi
  void (__fastcall *v14)(__int64); // rdi
  __int64 v16; // [rsp+48h] [rbp-49h] BYREF
  __int64 v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+58h] [rbp-39h]
  _QWORD v19[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  _QWORD *v22; // [rsp+80h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-9h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+Fh]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v21 = -2LL;
  v18 = a3;
  v20 = a2;
  v4 = 0;
  LODWORD(v16) = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v17 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  if ( (*(_BYTE *)(a1 + 156) & 2) != 0 )
  {
    v24 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"ShellExperience");
    v4 = 1;
    LODWORD(v16) = 1;
    v6 = v24;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v24;
  if ( (v4 & 1) != 0 )
    v7 = 0LL;
  v24 = v7;
  v8 = (unsigned __int8)(*(_BYTE *)(a1 + 156) & 8) >> 3;
  v22 = v19;
  v9 = *(_QWORD *)(a1 + 104);
  v19[0] = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v19[1] = a1;
  v10 = (_QWORD *)sub_180131B34(&v16, v19);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, _QWORD, __int64))(*(_QWORD *)v9 + 48LL))(
          v9,
          v20,
          v6,
          *(_QWORD *)(a1 + 16),
          v8,
          *v10,
          v18);
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( (char *)v13 == (char *)sub_1800CE370 )
      sub_1800CE370(v12);
    else
      v13(v12);
  }
  if ( v11 < 0 )
    sub_1800E45D0(retaddr, 133LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v11);
  else
    v11 = 0;
  if ( v5 )
  {
    v17 = 0LL;
    v14 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v14 == (char *)sub_18011ABA0 )
      sub_18011ABA0(v5);
    else
      v14(v5);
  }
  return (unsigned int)v11;
}
