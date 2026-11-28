/*
 * XREFs of sub_1802917C4 @ 0x1802917C4
 * Callers:
 *     sub_180291724 @ 0x180291724 (sub_180291724.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1802917C4(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *result; // rax

  v1 = qword_18075FC18;
  *a1 = off_18066AAD0;
  a1[1] = off_18066AB18;
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = off_18066AB38;
  a1[1] = off_18066AB80;
  result = a1;
  a1[4] = 0LL;
  return result;
}
