/*
 * XREFs of FileIconInit @ 0x180093300
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18004F270 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     Shell_GetImageLists @ 0x18008C080 (Shell_GetImageLists.c)
 *     SHAddIconsToCache @ 0x1800910E0 (SHAddIconsToCache.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093EA8 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x180095D90 (SHGetImageList.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18021A05C (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
