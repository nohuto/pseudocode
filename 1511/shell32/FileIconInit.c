/*
 * XREFs of FileIconInit @ 0x180070860
 * Callers:
 *     SHAddIconsToCache @ 0x18001A2D4 (SHAddIconsToCache.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800706B0 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetImageLists @ 0x180070E80 (Shell_GetImageLists.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x180269A3C (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
