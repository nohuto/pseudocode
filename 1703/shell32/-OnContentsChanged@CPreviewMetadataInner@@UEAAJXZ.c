/*
 * XREFs of ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180018010
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x18000B364 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180018048 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnContentsChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner *v1; // rbx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CPreviewMetadataInner *)((char *)this - 224);
  if ( (int)CPreviewMetadataInner::_GetSelectedCount((CPreviewMetadataInner *)((char *)this - 224), &v3) >= 0 && !v3 )
    CPreviewMetadataInner::_RefreshMetadata(v1);
  return 0LL;
}
