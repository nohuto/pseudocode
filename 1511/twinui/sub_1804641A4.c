/*
 * XREFs of sub_1804641A4 @ 0x1804641A4
 * Callers:
 *     ?dtor$0@?0??GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_29 @ 0x18046456B (-dtor$0@-0--GetDefaultScheduler@SchedulerBase@details@Concurrency@@CAPEAV123@XZ@4HA_29.c)
 * Callees:
 *     sub_180466850 @ 0x180466850 (sub_180466850.c)
 */

__int64 __fastcall sub_1804641A4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180466850(result + 16);
  }
  return result;
}
