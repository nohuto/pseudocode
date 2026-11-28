/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x1800BB5A8
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18008D428 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18008D5BC (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BB5D4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsTouchableFileExplorerEnabled@@YA_NXZ @ 0x1800BB648 (-IsTouchableFileExplorerEnabled@@YA_NXZ.c)
 */

char SHIsFileExplorerInTabletMode(void)
{
  TabletModeHelpers *v0; // rcx
  char v1; // bl

  v1 = 0;
  if ( IsTouchableFileExplorerEnabled() )
    return TabletModeHelpers::IsTabletMode(v0);
  return v1;
}
