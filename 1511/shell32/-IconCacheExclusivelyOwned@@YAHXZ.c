/*
 * XREFs of ?IconCacheExclusivelyOwned@@YAHXZ @ 0x1800D8584
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IconCacheExclusivelyOwned(void)
{
  _DWORD *v0; // rbx

  v0 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  return *v0 == GetCurrentThreadId();
}
