/*
 * XREFs of sub_1801E33C8 @ 0x1801E33C8
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_9 @ 0x180176254 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_9.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 */

__int64 __fastcall sub_1801E33C8(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180098B70(result);
  }
  return result;
}
