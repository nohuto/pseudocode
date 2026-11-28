/*
 * XREFs of SHAddIconsToCache @ 0x1800910E0
 * Callers:
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x18001B0D0 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180092DD8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     LookupBackIconIndex @ 0x180093280 (LookupBackIconIndex.c)
 *     FileIconInit @ 0x180093300 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180093E6C (-_IsSHILInited@@YAHXZ.c)
 *     AddToBackIconTable @ 0x1800962E4 (AddToBackIconTable.c)
 */

__int64 __fastcall SHAddIconsToCache(struct ADDICONSINFO *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  unsigned int v5; // r8d
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
  _DWORD *v9; // rbx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v10 = -1;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1LL);
    if ( !(unsigned int)_IsSHILInited() )
      return 0xFFFFFFFFLL;
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  EnterCriticalSection(v4);
  v5 = *((_DWORD *)a1 + 8);
  if ( (v5 & 0x10) != 0
    || (v10 = LookupBackIconIndex(*((unsigned __int16 **)a1 + 2), *((_DWORD *)a1 + 6), v5), v2 = v10, v10 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v9 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v9) )
    {
      AddToBackIconTable(a1, &v10);
      v2 = v10;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  LeaveCriticalSection(v7);
  return v2;
}
