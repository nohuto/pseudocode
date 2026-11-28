/*
 * XREFs of sub_18020A444 @ 0x18020A444
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_14 @ 0x1802083A4 (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_14.c)
 * Callees:
 *     sub_18020FA60 @ 0x18020FA60 (sub_18020FA60.c)
 */

__int64 __fastcall sub_18020A444(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18020FA60(result);
  }
  return result;
}
