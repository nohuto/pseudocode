/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x1800965C8
 * Callers:
 *     IconCacheSave @ 0x180083D70 (IconCacheSave.c)
 *     IconCacheHandleAssociationChanged @ 0x180088320 (IconCacheHandleAssociationChanged.c)
 *     AddToFrontIconTable @ 0x180088858 (AddToFrontIconTable.c)
 *     IconCacheFlush @ 0x18008CE84 (IconCacheFlush.c)
 *     LookupBackIconIndex @ 0x180093280 (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x1800962E4 (AddToBackIconTable.c)
 *     SHELL32_LookupFrontIconIndex @ 0x180096610 (SHELL32_LookupFrontIconIndex.c)
 *     GetIconResourceInfoGivenILIndex @ 0x180230A30 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x180230B40 (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

__int64 IconCacheReady(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v0;
}
