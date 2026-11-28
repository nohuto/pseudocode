/*
 * XREFs of sub_18040CA74 @ 0x18040CA74
 * Callers:
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_3 @ 0x18040E0F0 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_3.c)
 *     sub_1804FEC94 @ 0x1804FEC94 (sub_1804FEC94.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040C914 @ 0x18040C914 (sub_18040C914.c)
 */

_QWORD *__fastcall sub_18040CA74(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = off_180687080;
  sub_18040C914((__int64)(a1 + 1));
  v2 = qword_18075FC18;
  *a1 = &off_180686470;
  a1[1] = off_180686450;
  a1[2] = off_180686880;
  a1[3] = off_180686838;
  a1[7] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
