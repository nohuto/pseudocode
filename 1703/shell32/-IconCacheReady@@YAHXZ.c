/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x180034308
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180015E78 (IconCacheHandleAssociationChanged.c)
 *     AddToBackIconTable @ 0x1800342A8 (AddToBackIconTable.c)
 *     SHELL32_LookupFrontIconIndex @ 0x180034350 (SHELL32_LookupFrontIconIndex.c)
 *     LookupBackIconIndex @ 0x180097738 (LookupBackIconIndex.c)
 *     IconCacheSave @ 0x18009BA60 (IconCacheSave.c)
 *     AddToFrontIconTable @ 0x1800C0FC8 (AddToFrontIconTable.c)
 *     IconCacheFlush @ 0x1800C3378 (IconCacheFlush.c)
 *     GetIconResourceInfoGivenILIndex @ 0x18022EFD0 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x18022F048 (SHAddSparseIcon.c)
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
