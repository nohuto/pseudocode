/*
 * XREFs of ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180393C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180018048 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnSelectedItemChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 28) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 224));
  return 0LL;
}
