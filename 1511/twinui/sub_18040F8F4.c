/*
 * XREFs of sub_18040F8F4 @ 0x18040F8F4
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_21 @ 0x180409072 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_21.c)
 * Callees:
 *     sub_18041DA70 @ 0x18041DA70 (sub_18041DA70.c)
 */

__int64 __fastcall sub_18040F8F4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041DA70(result + 16);
  }
  return result;
}
