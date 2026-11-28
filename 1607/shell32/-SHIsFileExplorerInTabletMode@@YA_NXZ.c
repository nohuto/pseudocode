/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180058F24
 * Callers:
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x180111EAC (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x180112044 (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180058F54 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsTouchableFileExplorerEnabled@@YA_NXZ @ 0x180058FB0 (-IsTouchableFileExplorerEnabled@@YA_NXZ.c)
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
