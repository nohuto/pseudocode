/*
 * XREFs of ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180030D58
 * Callers:
 *     ?_IsExtCacheValid@@YAHXZ @ 0x1800336AC (-_IsExtCacheValid@@YAHXZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x180340480 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z @ 0x1803BDF64 (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AEAAXK@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803DC778 (-_PostIncrResult@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x1803DCAC4 (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
