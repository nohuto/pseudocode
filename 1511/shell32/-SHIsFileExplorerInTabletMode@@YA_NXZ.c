/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180061DAC
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x1800A29B4 (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x1800A2B20 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180061DDC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsTouchableFileExplorerEnabled@@YA_NXZ @ 0x180061E38 (-IsTouchableFileExplorerEnabled@@YA_NXZ.c)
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
