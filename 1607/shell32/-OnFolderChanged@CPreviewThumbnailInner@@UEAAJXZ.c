/*
 * XREFs of ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18018C6A0
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180176EE0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::OnFolderChanged(CPreviewThumbnailInner *this)
{
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 232), 0, 0);
}
