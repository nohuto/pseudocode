/*
 * XREFs of FileIconInit @ 0x180029C50
 * Callers:
 *     SHAddIconsToCache @ 0x1800298D0 (SHAddIconsToCache.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180029B8C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetImageLists @ 0x18002A240 (Shell_GetImageLists.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800CB804 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802C8184 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
