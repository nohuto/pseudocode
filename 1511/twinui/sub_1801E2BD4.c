/*
 * XREFs of sub_1801E2BD4 @ 0x1801E2BD4
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 *     sub_1801743FC @ 0x1801743FC (sub_1801743FC.c)
 *     sub_180174442 @ 0x180174442 (sub_180174442.c)
 *     sub_18017444E @ 0x18017444E (sub_18017444E.c)
 *     ?dtor$0@?0??do_put@?$money_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@_NAEAVios_base@2@_WO@Z@4HA_4 @ 0x18017454C (-dtor$0@-0--do_put@-$money_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@s_ea_18017454C.c)
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_10 @ 0x1801745BE (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1801745BE.c)
 *     sub_1801746CB @ 0x1801746CB (sub_1801746CB.c)
 *     sub_1801746DE @ 0x1801746DE (sub_1801746DE.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 *     sub_18022AA6E @ 0x18022AA6E (sub_18022AA6E.c)
 *     sub_18022AA81 @ 0x18022AA81 (sub_18022AA81.c)
 * Callees:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 */

__int64 __fastcall sub_1801E2BD4(__int64 *a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = (volatile signed __int32 *)a1[2];
  if ( v2 )
    sub_18011F294(v2);
  return sub_180008184(a1);
}
