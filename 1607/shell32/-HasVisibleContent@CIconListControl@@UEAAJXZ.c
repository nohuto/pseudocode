/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x180194120
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetImageCount @ 0x180120074 (ImageList_GetImageCount.c)
 */

_BOOL8 __fastcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  return ImageList_GetImageCount(this[33]) <= 0;
}
