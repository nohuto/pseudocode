/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E01C0
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800E3E00 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5590 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        IDCompThumbnailChild *pChild,
        bool fInsertAbove,
        IDCompThumbnailChild *pReferenceVisual)
{
  IDCompThumbnailChild_vtbl *v4; // rax
  HRESULT (__fastcall *GetClippingVisual)(IDCompThumbnailChild *, IDCompositionVisual **); // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  IDCompositionVisual *ptr; // rcx
  IDCompositionVisual *v13; // rcx
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spReferenceDCompVisual; // [rsp+68h] [rbp+28h] BYREF

  v4 = pChild->__vftable;
  spChildVisual.ptr_ = 0LL;
  GetClippingVisual = v4->GetClippingVisual;
  if ( (char *)GetClippingVisual == (char *)CDCompAbstractThumbnail::GetClippingVisual )
    v9 = (*(__int64 (__fastcall **)(IDCompThumbnailChild_vtbl *, GUID *, Microsoft::WRL::ComPtr<IDCompositionVisual> *, IDCompThumbnailChild *))pChild[14].QueryInterface)(
           pChild[14].__vftable,
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           &spChildVisual,
           pChild);
  else
    v9 = GetClippingVisual(pChild, &spChildVisual.ptr_);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x29u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v9);
  }
  else
  {
    spReferenceDCompVisual.ptr_ = 0LL;
    if ( pReferenceVisual
      && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReferenceDCompVisual),
          v15 = pReferenceVisual->GetClippingVisual(pReferenceVisual, (IDCompositionVisual **)&spReferenceDCompVisual),
          v10 = v15,
          v15 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2Eu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v15);
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual *, bool))this->_spVisual.ptr_->AddVisual)(
              this->_spVisual.ptr_,
              spChildVisual.ptr_,
              fInsertAbove);
      v10 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x30u,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v11);
    }
    ptr = spReferenceDCompVisual.ptr_;
    if ( spReferenceDCompVisual.ptr_ )
    {
      spReferenceDCompVisual.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  v13 = spChildVisual.ptr_;
  if ( spChildVisual.ptr_ )
  {
    spChildVisual.ptr_ = 0LL;
    v13->Release(v13);
  }
  return v10;
}
