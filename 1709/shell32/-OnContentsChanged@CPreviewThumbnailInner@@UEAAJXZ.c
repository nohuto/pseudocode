/*
 * XREFs of ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180003190
 * Callers:
 *     <none>
 * Callees:
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x180002F8C (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180003280 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::OnContentsChanged(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *v1; // rbx
  int HasSelection; // eax
  unsigned int v3; // edx

  v1 = (CPreviewThumbnailInner *)((char *)this - 232);
  HasSelection = CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)((char *)this - 232));
  v3 = 0;
  if ( !HasSelection )
    return (unsigned int)CPreviewThumbnailInner::_UpdateItems(v1, 0, 0);
  return v3;
}
