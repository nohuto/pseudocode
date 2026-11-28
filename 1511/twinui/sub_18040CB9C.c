/*
 * XREFs of sub_18040CB9C @ 0x18040CB9C
 * Callers:
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_5 @ 0x18040E590 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_5.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209240 @ 0x180209240 (sub_180209240.c)
 */

_QWORD *__fastcall sub_18040CB9C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180686FF0;
  sub_180209240((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_180686678;
  a1[1] = off_180686238;
  a1[2] = off_180686200;
  a1[3] = off_1806861B8;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
