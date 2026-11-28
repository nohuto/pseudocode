/*
 * XREFs of sub_1800483B0 @ 0x1800483B0
 * Callers:
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800483B0(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  char *v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  char v14; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-A0h]
  HSTRING_HEADER v16; // [rsp+50h] [rbp-98h] BYREF
  __int64 v17; // [rsp+68h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-78h] BYREF
  __int64 v19; // [rsp+88h] [rbp-60h]
  void *retaddr; // [rsp+E8h] [rbp+0h]

  v15 = -2LL;
  v7 = &v14;
  if ( a1[4] )
    v7 = (char *)a1[4];
  v8 = a1[1];
  if ( !v8 )
    v8 = a3;
  v9 = sub_1800AD470(&hstringHeader);
  v10 = sub_1800AD470(&v16);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, int, char *))(*(_QWORD *)a2 + 32LL))(
          a2,
          *(_QWORD *)(v10 + 24),
          v8,
          *(_QWORD *)(v9 + 24),
          a1[3],
          a4,
          v7);
  v12 = v11;
  v17 = 0LL;
  v19 = 0LL;
  if ( v11 < 0 )
    sub_1800E45D0(
      retaddr,
      293LL,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v11);
  return v12;
}
