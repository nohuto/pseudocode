/*
 * XREFs of ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1801518B4
 * Callers:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x180151900 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 * Callees:
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180069D20 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x180151928 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::_ResetPreviewPane(CPreviewMetadataInner *this)
{
  SafeRelease<IShellFolder3>((__int64 *)this + 29);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  CPreviewMetadataInner::_StopTimedClearPane(this);
  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  DirectUI::Element::DestroyAll(this, 1);
}
