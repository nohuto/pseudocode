/*
 * XREFs of ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x180446E54
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x180446F18 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180446FC0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180445910 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x180447180 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804474B0 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     DPA_DeleteAllPtrs @ 0x1804B4E70 (DPA_DeleteAllPtrs.c)
 */

int __fastcall CModifiedState::SetWallpaper(CFileSource **this, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  struct _DPA *v6; // rcx
  const unsigned __int16 *v7; // rdx
  int EntryForMonitor; // eax
  char *Ptr; // rax

  *(_DWORD *)this |= 1u;
  if ( (*(_DWORD *)this & 0x8000) == 0 )
  {
    *(_DWORD *)this |= 8u;
    SafeRelease<CFileSource>(this + 5);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)this & 0x8000) == 0 )
    {
      DPA_EnumCallback(this[2], DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
      v6 = this[2];
      if ( v6 )
        g_pfn_DPA_DeleteAllPtrs(v6);
    }
    v7 = &pszStart;
    return CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v7, a3);
  }
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    v7 = a2;
    return CModifiedState::_AppendEntryForMonitor((CModifiedState *)this, v7, a3);
  }
  Ptr = (char *)g_pfn_DPA_GetPtr(this[2], EntryForMonitor);
  if ( !a3 )
    a3 = (unsigned __int16 *)&pszStart;
  return StringCchCopyW(Ptr, 260LL, (char *)a3);
}
