/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x1800B62A4
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180010118 (IconCacheHandleAssociationChanged.c)
 *     IconCacheSave @ 0x18006D548 (IconCacheSave.c)
 *     LookupBackIconIndex @ 0x1800B6134 (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x1800B61BC (AddToBackIconTable.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800B6230 (SHELL32_LookupFrontIconIndex.c)
 *     AddToFrontIconTable @ 0x1800D985C (AddToFrontIconTable.c)
 *     IconCacheFlush @ 0x1800DCAD0 (IconCacheFlush.c)
 *     GetIconResourceInfoGivenILIndex @ 0x18027D1F0 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x18027D270 (SHAddSparseIcon.c)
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
