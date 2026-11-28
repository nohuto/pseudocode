/*
 * XREFs of ?CreateInnerObject@CPreviewTitleArea@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800123E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewTitleArea::CreateInnerObject(CPreviewTitleArea *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewTitleAreaInner,&unsigned short const near * const g_szPreviewTitleAreaInner>((void **)a2);
}
