/*
 * XREFs of SHCreateIconImageList @ 0x1800BDE00
 * Callers:
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180140A60 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800BDE2C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCreateIconImageList(int a1, const struct _GUID *a2, void **a3)
{
  return CreatePerfectIconList(a1, 1, 1, 4, a2, a3);
}
