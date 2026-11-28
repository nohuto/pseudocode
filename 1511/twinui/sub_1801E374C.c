/*
 * XREFs of sub_1801E374C @ 0x1801E374C
 * Callers:
 *     ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_2 @ 0x180172C38 (-dtor$0@-0--do_put@-$time_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@_ea_180172C38.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801E374C(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return EnableWindow(**(HWND **)a1, 1);
  }
  return result;
}
