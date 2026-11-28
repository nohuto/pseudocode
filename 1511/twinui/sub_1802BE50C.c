/*
 * XREFs of sub_1802BE50C @ 0x1802BE50C
 * Callers:
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_2 @ 0x1802BE870 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_2.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_1802BE50C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180687110;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_18066DC60;
  a1[1] = off_18066DC40;
  a1[2] = off_18066DC08;
  a1[3] = off_18066DAF8;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
