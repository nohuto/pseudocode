/*
 * XREFs of sub_1804FC6DC @ 0x1804FC6DC
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_36 @ 0x1804FC17D (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_36.c)
 * Callees:
 *     sub_1804FCD30 @ 0x1804FCD30 (sub_1804FCD30.c)
 */

__int64 __fastcall sub_1804FC6DC(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804FCD30(result);
  }
  return result;
}
