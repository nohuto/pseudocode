/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E2D10
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800C7A00 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800C8410 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x1800C5EF0 (-GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        CDCompAbstractThumbnail *pChild,
        bool fInsertAbove,
        IDCompThumbnailChild *pReferenceVisual)
{
  IDCompThumbnailChild_vtbl *v4; // rax
  __int64 (__fastcall *GetClippingVisual)(CDCompAbstractThumbnail *, IDCompositionVisual **); // rax
  HRESULT ClippingVisual; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  IDCompositionVisual *ptr; // rcx
  IDCompositionVisual *v13; // rcx
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<IDCompositionVisual> spChildVisual; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDCompositionVisual> spReferenceDCompVisual; // [rsp+68h] [rbp+28h] BYREF

  v4 = (IDCompThumbnailChild_vtbl *)pChild->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable;
  spChildVisual.ptr_ = 0LL;
  GetClippingVisual = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, IDCompositionVisual **))v4->GetClippingVisual;
  if ( GetClippingVisual == CDCompAbstractThumbnail::GetClippingVisual )
    ClippingVisual = CDCompAbstractThumbnail::GetClippingVisual(pChild, &spChildVisual.ptr_);
  else
    ClippingVisual = GetClippingVisual(pChild, &spChildVisual.ptr_);
  v10 = ClippingVisual;
  if ( ClippingVisual < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x29u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      ClippingVisual);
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
