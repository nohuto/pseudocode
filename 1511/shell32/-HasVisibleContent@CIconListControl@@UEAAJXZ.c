/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18003E2F0
 * Callers:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003E3E0 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ImageList_GetImageCount @ 0x1800401FC (ImageList_GetImageCount.c)
 */

_BOOL8 __fastcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  return ImageList_GetImageCount(this[33]) <= 0;
}
