/*
 * XREFs of sub_18028AB6C @ 0x18028AB6C
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_19 @ 0x180289EE2 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_19.c)
 *     sub_180453606 @ 0x180453606 (sub_180453606.c)
 *     sub_180455479 @ 0x180455479 (sub_180455479.c)
 *     sub_180477C2B @ 0x180477C2B (sub_180477C2B.c)
 * Callees:
 *     sub_1802F56B0 @ 0x1802F56B0 (sub_1802F56B0.c)
 */

__int64 __fastcall sub_18028AB6C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802F56B0(result);
  }
  return result;
}
