/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x1801159D0
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18004FC30 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180115848 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewThumbnail::LayoutInitialized(IUnknown **this)
{
  CPreviewThumbnail::_UpdateLayoutPos(this - 28);
  return 0LL;
}
