/*
 * XREFs of FileIconInit @ 0x18009A010
 * Callers:
 *     SHGetImageList @ 0x180034010 (SHGetImageList.c)
 *     SHAddIconsToCache @ 0x18009A038 (SHAddIconsToCache.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A24C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetImageLists @ 0x18009A8A0 (Shell_GetImageLists.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802185EC (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
