/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x1800BCA68
 * Callers:
 *     ?_IsExtCacheValid@@YAHXZ @ 0x1800BC614 (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803A3FB0 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x180431B68 (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x180490D48 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x180491114 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x18057704C (-GetSystemNormalization@@YAKXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
