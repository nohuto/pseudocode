/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x1800C3D24
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180010AD0 (IconCacheHandleAssociationChanged.c)
 *     LookupBackIconIndex @ 0x180029970 (LookupBackIconIndex.c)
 *     IconCacheSave @ 0x18008A0E8 (IconCacheSave.c)
 *     IconCacheFlush @ 0x18008FD38 (IconCacheFlush.c)
 *     AddToFrontIconTable @ 0x1800904DC (AddToFrontIconTable.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800C3CB0 (SHELL32_LookupFrontIconIndex.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     AddToBackIconTable @ 0x1800C42F8 (AddToBackIconTable.c)
 *     GetIconResourceInfoGivenILIndex @ 0x1802DD450 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x1802DD4D0 (SHAddSparseIcon.c)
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
