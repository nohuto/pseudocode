/*
 * XREFs of sub_180117394 @ 0x180117394
 * Callers:
 *     sub_1801175DC @ 0x1801175DC (sub_1801175DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180117394(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = off_18060C790;
  a1[1] = off_18060C740;
  a1[2] = off_18060C720;
  a1[4] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  a1[6] = 0LL;
  *a1 = off_18060C758;
  a1[1] = off_18060C740;
  a1[2] = off_18060C720;
  a1[5] = &off_18060C718;
  result = a1;
  a1[7] = 0LL;
  a1[8] = 0LL;
  return result;
}
