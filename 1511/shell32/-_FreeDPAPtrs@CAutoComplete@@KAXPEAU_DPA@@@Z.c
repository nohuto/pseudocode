/*
 * XREFs of ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x180139EB8
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180132C84 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x180138CC8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x180139258 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1801396E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803815C0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CAutoComplete::_FreeDPAPtrs(struct _DPA *a1)
{
  if ( a1 )
    g_pfn_DPA_DestroyCallback(a1, CAutoComplete::_DPADestroyCallback, 0LL);
}
