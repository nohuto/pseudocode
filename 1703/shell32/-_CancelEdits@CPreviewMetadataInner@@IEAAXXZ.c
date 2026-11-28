/*
 * XREFs of ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x1803946D0
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803939E0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180393B90 (-OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x180394FD0 (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::_CancelEdits(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_FireDoneWithFocus(this);
  SafeRelease<IShellFolder3>((__int64 *)this + 29);
  *((_DWORD *)this + 84) = 1;
  CPreviewMetadataInner::_RefreshMetadata(this);
}
