/*
 * XREFs of ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1800029F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x1800028D8 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x180002950 (-_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnContentsChanged(IUnknown **this)
{
  IUnknown **v1; // rdi
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = this - 28;
  v2 = 0;
  if ( (int)CPreviewTitleAreaInner::_GetSelectedCount(this - 28, &v4) >= 0 && !v4 )
    return (unsigned int)CPreviewTitleAreaInner::_RefreshMetadata(v1);
  return v2;
}
