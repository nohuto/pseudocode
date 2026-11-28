/*
 * XREFs of SHCreateIconImageList @ 0x18002B910
 * Callers:
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x180122920 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18002B93C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHCreateIconImageList(int a1, const struct _GUID *a2, void **a3)
{
  return CreatePerfectIconList(a1, 1, 1, 4, a2, a3);
}
