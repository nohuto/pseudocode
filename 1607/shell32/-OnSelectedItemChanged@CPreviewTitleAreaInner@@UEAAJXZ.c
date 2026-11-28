/*
 * XREFs of ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18018C7E0
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180176EE0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnSelectedItemChanged(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 16) = -1;
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  *((_BYTE *)this + 16) = 1;
  return CPreviewTitleAreaInner::_RefreshMetadata((IUnknown **)this - 28);
}
