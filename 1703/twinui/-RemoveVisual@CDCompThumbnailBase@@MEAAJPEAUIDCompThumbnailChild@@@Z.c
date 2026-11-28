/*
 * XREFs of ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800E0120
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800E2B00 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800E3E00 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::RemoveVisual(CDCompThumbnailBase *this, IDCompThumbnailChild *pChild)
{
  IDCompThumbnailChild_vtbl *v2; // rax
  HRESULT (__fastcall *GetClippingVisual)(IDCompThumbnailChild *, IDCompositionVisual **); // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  IDCompositionVisual *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+38h] [rbp+10h] BYREF

  v2 = pChild->__vftable;
  spChildVisual.ptr_ = 0LL;
  GetClippingVisual = v2->GetClippingVisual;
  if ( (char *)GetClippingVisual == (char *)CDCompAbstractThumbnail::GetClippingVisual )
    v5 = (*(__int64 (__fastcall **)(IDCompThumbnailChild_vtbl *, GUID *, Microsoft::WRL::ComPtr<IDCompositionVisual> *))pChild[14].QueryInterface)(
           pChild[14].__vftable,
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           &spChildVisual);
  else
    v5 = GetClippingVisual(pChild, &spChildVisual.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x36u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v5);
  }
  else
  {
    v7 = this->_spVisual.ptr_->RemoveVisual(this->_spVisual.ptr_, spChildVisual.ptr_);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x37u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v7);
  }
  ptr = spChildVisual.ptr_;
  if ( spChildVisual.ptr_ )
  {
    spChildVisual.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v6;
}
