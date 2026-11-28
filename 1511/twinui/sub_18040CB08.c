/*
 * XREFs of sub_18040CB08 @ 0x18040CB08
 * Callers:
 *     sub_180409154 @ 0x180409154 (sub_180409154.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_4 @ 0x18040E178 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_18040CB08(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180687110;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_180687A58;
  a1[1] = off_180687A38;
  a1[2] = off_180687A00;
  a1[3] = off_1806879B8;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
