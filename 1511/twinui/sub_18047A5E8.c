/*
 * XREFs of sub_18047A5E8 @ 0x18047A5E8
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_118 @ 0x1804837A9 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_1804837A9.c)
 * Callees:
 *     sub_180479A50 @ 0x180479A50 (sub_180479A50.c)
 */

void __fastcall sub_18047A5E8(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    sub_180479A50(**(LPVOID ***)a1, **(unsigned int **)(a1 + 8));
  }
}
