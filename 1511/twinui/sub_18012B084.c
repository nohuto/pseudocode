/*
 * XREFs of sub_18012B084 @ 0x18012B084
 * Callers:
 *     sub_18012B05C @ 0x18012B05C (sub_18012B05C.c)
 * Callees:
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18012B13C @ 0x18012B13C (sub_18012B13C.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18012B084(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64); // rsi
  void **v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)sub_18012B13C(*a1, a1[1]) )
  {
    v7 = (void **)sub_18012B13C(*a1, a1[1]);
    sub_18012B434(v7);
    v10 = sub_18008C148(v9, v8, v7);
    if ( v10 < 0 )
      sub_180145174(
        retaddr,
        741LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v10);
  }
  result = (_QWORD *)sub_18012B13C(*a1, a1[1]);
  if ( *result )
  {
    v3 = sub_18012B13C(*a1, a1[1]);
    v4 = *(_QWORD *)v3;
    v5 = *(_QWORD *)a1[2];
    v6 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)v3 + 40LL);
    if ( v6 == sub_18008BD40 )
      result = (_QWORD *)sub_18008BD40(v4, v5);
    else
      result = (_QWORD *)v6(v4, v5);
    if ( (int)result < 0 )
      return (_QWORD *)sub_180145174(
                         retaddr,
                         741LL,
                         "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
                         (unsigned int)result);
  }
  return result;
}
