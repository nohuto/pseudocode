/*
 * XREFs of ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180088E98
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180082CC8 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180085E80 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800889B8 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180088AD8 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x180088DA0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1802AEB80 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1802B3DF0 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1802BAC64 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1802BB6D0 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CDefView::_ClearCachedSelection(CDefView *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 131);
  SafeRelease<IShellItemArray>((__int64 *)this + 132);
}
