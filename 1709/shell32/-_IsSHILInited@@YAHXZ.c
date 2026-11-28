/*
 * XREFs of ?_IsSHILInited@@YAHXZ @ 0x180093E6C
 * Callers:
 *     Shell_GetImageLists @ 0x18008C080 (Shell_GetImageLists.c)
 *     SHAddIconsToCache @ 0x1800910E0 (SHAddIconsToCache.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     Shell_SysColorChange @ 0x18009397C (Shell_SysColorChange.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093EA8 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x180095D90 (SHGetImageList.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18021A05C (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 _IsSHILInited(void)
{
  unsigned int v0; // edi
  _DWORD *v1; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v1 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v1 )
    return 1;
  return v0;
}
