/*
 * XREFs of LookupBackIconIndex @ 0x180029970
 * Callers:
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x18001A9D4 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     SHAddIconsToCache @ 0x1800298D0 (SHAddIconsToCache.c)
 *     UpdateRecycleBinIcon @ 0x180059D00 (UpdateRecycleBinIcon.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18014F730 (-_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     SHHandleUpdateImage @ 0x1802EC890 (SHHandleUpdateImage.c)
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C1460 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C3D24 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
    v7 = CIconCache::LookupBackIconIndex(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v9);
  return v7;
}
