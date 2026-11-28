/*
 * XREFs of ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18018C7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewTitleAreaInner::OnFolderChanged(IUnknown **this)
{
  return CPreviewTitleAreaInner::_RefreshMetadata(this - 28);
}
