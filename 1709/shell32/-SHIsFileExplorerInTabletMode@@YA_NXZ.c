/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180087FA4
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18006AF48 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18006D1B4 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180087FCC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsTouchableFileExplorerEnabled@@YA_NXZ @ 0x180088040 (-IsTouchableFileExplorerEnabled@@YA_NXZ.c)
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
