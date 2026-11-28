/*
 * XREFs of sub_18045252C @ 0x18045252C
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_101 @ 0x18045C50F (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_18045C50F.c)
 *     unknown_libname_598 @ 0x180485F04 (unknown_libname_598.c)
 * Callees:
 *     sub_180455084 @ 0x180455084 (sub_180455084.c)
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 */

void __fastcall sub_18045252C(_QWORD *a1)
{
  if ( *a1 )
  {
    if ( !(unsigned __int8)sub_18054B0F0() )
      sub_180455084(a1);
  }
}
