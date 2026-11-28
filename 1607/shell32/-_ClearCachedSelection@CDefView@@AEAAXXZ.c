/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800B2C18 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B5BC4 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800B86E4 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800B8AC0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B9C60 (--1CDefView@@EEAA@XZ.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x18015A100 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x18015CC14 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18015CD18 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18028D100 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 131);
  SafeRelease<IShellItemArray>((__int64 *)this + 132);
}
