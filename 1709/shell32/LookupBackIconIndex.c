/*
 * XREFs of LookupBackIconIndex @ 0x180093280
 * Callers:
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x18001B0D0 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     UpdateRecycleBinIcon @ 0x180074998 (UpdateRecycleBinIcon.c)
 *     SHAddIconsToCache @ 0x1800910E0 (SHAddIconsToCache.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180092DD8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHHandleUpdateImage @ 0x18023E320 (SHHandleUpdateImage.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800965C8 (-IconCacheReady@@YAHXZ.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180099090 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
    v7 = CIconCache::LookupBackIconIndex(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v9);
  return v7;
}
