/*
 * XREFs of sub_180285208 @ 0x180285208
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_18 @ 0x180285080 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_18.c)
 *     sub_180285B1D @ 0x180285B1D (sub_180285B1D.c)
 *     sub_180286D6B @ 0x180286D6B (sub_180286D6B.c)
 * Callees:
 *     sub_1802867E0 @ 0x1802867E0 (sub_1802867E0.c)
 */

__int64 __fastcall sub_180285208(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802867E0(result);
  }
  return result;
}
