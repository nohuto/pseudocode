/*
 * XREFs of sub_1802BE478 @ 0x1802BE478
 * Callers:
 *     sub_1802BDD8C @ 0x1802BDD8C (sub_1802BDD8C.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_1 @ 0x1802BE228 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_1.c)
 *     sub_1802BEBB8 @ 0x1802BEBB8 (sub_1802BEBB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_1802BE478(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = &off_180658248;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_18066D9F0;
  a1[1] = off_18066D9D0;
  a1[2] = off_18066D998;
  a1[3] = off_18066D950;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
