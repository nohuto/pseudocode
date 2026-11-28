/*
 * XREFs of sub_1804641C8 @ 0x1804641C8
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_106 @ 0x180462EDD (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180462EDD.c)
 * Callees:
 *     sub_1801EB6B0 @ 0x1801EB6B0 (sub_1801EB6B0.c)
 */

__int64 __fastcall sub_1804641C8(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1801EB6B0((volatile signed __int64 *)(result + 16));
  }
  return result;
}
