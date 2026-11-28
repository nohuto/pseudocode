/*
 * XREFs of sub_18025EB74 @ 0x18025EB74
 * Callers:
 *     sub_18025E7B8 @ 0x18025E7B8 (sub_18025E7B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18025EB74(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = off_180665330;
  a1[1] = off_180665310;
  a1[2] = off_180665378;
  a1[4] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *a1 = off_1806653B0;
  a1[1] = off_180665430;
  a1[2] = off_1806653F8;
  return a1;
}
