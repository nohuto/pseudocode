/*
 * XREFs of sub_18042F96C @ 0x18042F96C
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_79 @ 0x18042D190 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18042D190.c)
 * Callees:
 *     sub_180435970 @ 0x180435970 (sub_180435970.c)
 */

__int64 __fastcall sub_18042F96C(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180435970(result);
  }
  return result;
}
