/*
 * XREFs of ?_IsSHILInited@@YAHXZ @ 0x18009A904
 * Callers:
 *     SHGetImageList @ 0x180034010 (SHGetImageList.c)
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     SHAddIconsToCache @ 0x18009A038 (SHAddIconsToCache.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A24C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_SysColorChange @ 0x18009A314 (Shell_SysColorChange.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18009A380 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     Shell_GetImageLists @ 0x18009A8A0 (Shell_GetImageLists.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802185EC (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 _IsSHILInited(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v2 )
    return 1;
  return v0;
}
