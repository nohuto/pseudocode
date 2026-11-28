/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ @ 0x1800024E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x180002554 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewThumbnail::LayoutInitialized(CPreviewThumbnail *this)
{
  CPreviewThumbnail::_UpdateLayoutPos((CPreviewThumbnail *)((char *)this - 224));
  return 0LL;
}
