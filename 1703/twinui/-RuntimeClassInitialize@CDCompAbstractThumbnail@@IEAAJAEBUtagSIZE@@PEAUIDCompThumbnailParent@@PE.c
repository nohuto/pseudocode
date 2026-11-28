/*
 * XREFs of ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5590
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6800 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6D30 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800F6CD0 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ?RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800F7228 (-RuntimeClassInitialize@CDCompWindowThumbnail@@QEAAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAU.c)
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x180249F5C (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18024A0B8 (-RuntimeClassInitialize@CDCompDesktopThumbnail@@QEAAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUI.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18024A160 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E01C0 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E42F0 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802492CC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::RuntimeClassInitialize(
        CDCompAbstractThumbnail *this,
        Geometry::CSize *size,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow)
{
  ISwitchThumbnailDeviceManager *ptr; // rcx
  IDCompositionDesktopDevicePartner *v10; // rax
  IDCompositionDesktopDevice *v11; // rsi
  IDCompositionDesktopDevice *v12; // rcx
  IUIAnimationManager2 *v13; // rax
  IUIAnimationManager2 *v14; // rsi
  IUIAnimationManager2 *v15; // rcx
  IUIAnimationTransitionLibrary2 *v16; // rax
  IUIAnimationTransitionLibrary2 *v17; // rdi
  IUIAnimationTransitionLibrary2 *v18; // rcx
  ISwitchThumbnailFactory *v19; // rdi
  ISwitchThumbnailFactory *v20; // rcx
  IDCompositionVisual2 *v21; // rcx
  IDCompositionDesktopDevice *v22; // rdi
  HRESULT v23; // eax
  unsigned int v24; // edi
  IDCompositionDesktopDevice *v26; // rdi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spCenteredVisual; // r15
  IDCompositionVisual2 *v28; // rcx
  HRESULT v29; // eax
  unsigned int v30; // edi
  HRESULT v31; // eax
  unsigned int v32; // edi
  HRESULT v33; // eax
  unsigned int v34; // edi
  IDCompositionTranslateTransform *v35; // rcx
  IDCompositionDesktopDevice *v36; // rdi
  HRESULT v37; // edi
  IDCompositionScaleTransform *v38; // rcx
  IDCompositionDesktopDevice *v39; // rbp
  int v40; // eax
  unsigned int v41; // ebp
  void *v42; // rcx
  HRESULT v43; // r9d
  unsigned int v44; // edx
  int v45; // eax
  int v46; // eax
  IDCompositionDesktopDevice *v47; // rcx
  HRESULT v48; // eax
  unsigned int v49; // edi
  HRESULT v50; // eax
  IDCompositionEffectGroup *v51; // rcx
  IDCompositionDesktopDevice *v52; // rdi
  HRESULT v53; // eax
  HRESULT v54; // eax
  HRESULT v55; // eax
  HRESULT v56; // eax
  HRESULT v57; // eax
  IDCompositionVisual2 *v58; // rcx
  IDCompositionDesktopDevice *v59; // rdi
  HRESULT v60; // eax
  HRESULT v61; // eax
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  IDCompThumbnailParent *v63; // rcx
  CDCompAbstractThumbnail *v64; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0> *v65; // rdx
  HRESULT (__fastcall *AddVisual)(IDCompThumbnailParent *, IDCompThumbnailChild *, bool, IDCompThumbnailChild *); // rax
  HRESULT v67; // eax
  IDCompositionTransform *v68; // rcx
  IDCompositionTransform *rgTransforms[2]; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDCompositionTransform> spCombinedTransform; // [rsp+80h] [rbp+8h] BYREF
  Geometry::CSize v72; // [rsp+88h] [rbp+10h]

  if ( this->_spDeviceManager.ptr_ != pDeviceManager )
  {
    if ( pDeviceManager )
      pDeviceManager->AddRef(pDeviceManager);
    ptr = this->_spDeviceManager.ptr_;
    this->_spDeviceManager.ptr_ = pDeviceManager;
    if ( ptr )
      ptr->Release(ptr);
  }
  v10 = pDeviceManager->GetDevice(pDeviceManager);
  v11 = v10;
  if ( v10 )
    v10->AddRef(v10);
  v12 = this->_spDevice.ptr_;
  this->_spDevice.ptr_ = v11;
  if ( v12 )
    v12->Release(v12);
  v13 = pDeviceManager->GetWAM(pDeviceManager);
  v14 = v13;
  if ( this->_spWAM.ptr_ != v13 )
  {
    if ( v13 )
      v13->AddRef(v13);
    v15 = this->_spWAM.ptr_;
    this->_spWAM.ptr_ = v14;
    if ( v15 )
      v15->Release(v15);
  }
  v16 = pDeviceManager->GetTransitionLibrary(pDeviceManager);
  v17 = v16;
  if ( this->_spTransitionLibrary.ptr_ != v16 )
  {
    if ( v16 )
      v16->AddRef(v16);
    v18 = this->_spTransitionLibrary.ptr_;
    this->_spTransitionLibrary.ptr_ = v17;
    if ( v18 )
      v18->Release(v18);
  }
  v19 = pWindow;
  v72 = *size;
  this->_sizeUnscaled = v72;
  if ( this->_spWindow.ptr_ != v19 )
  {
    if ( v19 )
      v19->AddRef(v19);
    v20 = this->_spWindow.ptr_;
    this->_spWindow.ptr_ = v19;
    if ( v20 )
      v20->Release(v20);
  }
  v21 = this->_spVisual.ptr_;
  v22 = this->_spDevice.ptr_;
  if ( v21 )
  {
    this->_spVisual.ptr_ = 0LL;
    v21->Release(v21);
  }
  v23 = v22->CreateVisual(v22, &this->_spVisual.ptr_);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x75u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v23);
    return v24;
  }
  v26 = this->_spDevice.ptr_;
  p_spCenteredVisual = &this->_spCenteredVisual;
  v28 = this->_spCenteredVisual.ptr_;
  if ( v28 )
  {
    p_spCenteredVisual->ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = v26->CreateVisual(v26, &this->_spCenteredVisual.ptr_);
  v30 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x76u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v29);
    return v30;
  }
  v31 = this->_spVisual.ptr_->AddVisual(this->_spVisual.ptr_, p_spCenteredVisual->ptr_, 0, 0LL);
  v32 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x77u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v31);
    return v32;
  }
  v33 = p_spCenteredVisual->ptr_->AddVisual(p_spCenteredVisual->ptr_, this->_spThumbnailVisual.ptr_, 0, 0LL);
  v34 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x78u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v33);
    return v34;
  }
  if ( !this->_spCenterTransform.ptr_ )
  {
    v35 = this->_spCenterTransform.ptr_;
    v36 = this->_spDevice.ptr_;
    if ( v35 )
    {
      this->_spCenterTransform.ptr_ = 0LL;
      v35->Release(v35);
    }
    v37 = v36->CreateTranslateTransform(v36, &this->_spCenterTransform.ptr_);
    if ( v37 < 0 )
      goto LABEL_92;
  }
  v37 = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))this->_spCenterTransform.ptr_->SetOffsetX)(this->_spCenterTransform.ptr_);
  if ( v37 < 0
    || (v37 = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))this->_spCenterTransform.ptr_->SetOffsetY)(this->_spCenterTransform.ptr_),
        v37 < 0) )
  {
LABEL_92:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Bu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v37);
    return (unsigned int)v37;
  }
  v38 = this->_spScaleTransform.ptr_;
  v39 = this->_spDevice.ptr_;
  if ( v38 )
  {
    this->_spScaleTransform.ptr_ = 0LL;
    v38->Release(v38);
  }
  v40 = v39->CreateScaleTransform(v39, &this->_spScaleTransform.ptr_);
  v41 = v40;
  if ( v40 < 0 )
  {
    v42 = retaddr;
    v43 = v40;
    v44 = 126;
LABEL_47:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      v42,
      v44,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v43);
    return v41;
  }
  this->_scale[0] = 1.0;
  this->_scale[1] = 1.0;
  v45 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spScaleTransform.ptr_->SetScaleX)(this->_spScaleTransform.ptr_);
  v41 = v45;
  if ( v45 < 0 )
  {
    v42 = retaddr;
    v43 = v45;
    v44 = 129;
    goto LABEL_47;
  }
  v46 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))this->_spScaleTransform.ptr_->SetScaleY)(this->_spScaleTransform.ptr_);
  v41 = v46;
  if ( v46 < 0 )
  {
    v42 = retaddr;
    v43 = v46;
    v44 = 130;
    goto LABEL_47;
  }
  v47 = this->_spDevice.ptr_;
  rgTransforms[0] = this->_spCenterTransform.ptr_;
  rgTransforms[1] = this->_spScaleTransform.ptr_;
  spCombinedTransform.ptr_ = 0LL;
  v48 = v47->CreateTransformGroup(v47, rgTransforms, 2u, &spCombinedTransform.ptr_);
  v49 = v48;
  if ( v48 >= 0 )
  {
    v50 = p_spCenteredVisual->ptr_->SetTransform(p_spCenteredVisual->ptr_, spCombinedTransform.ptr_);
    v49 = v50;
    if ( v50 >= 0 )
    {
      v51 = this->_spVisualEffect.ptr_;
      v52 = this->_spDevice.ptr_;
      if ( v51 )
      {
        this->_spVisualEffect.ptr_ = 0LL;
        v51->Release(v51);
      }
      v53 = v52->CreateEffectGroup(v52, &this->_spVisualEffect.ptr_);
      v49 = v53;
      if ( v53 >= 0 )
      {
        v54 = ((__int64 (__fastcall *)(IDCompositionEffectGroup *))this->_spVisualEffect.ptr_->SetOpacity)(this->_spVisualEffect.ptr_);
        v49 = v54;
        if ( v54 >= 0 )
        {
          v55 = this->_spVisual.ptr_->SetEffect(this->_spVisual.ptr_, this->_spVisualEffect.ptr_);
          v49 = v55;
          if ( v55 >= 0 )
          {
            this->_ptPosition[0] = 0.0;
            this->_ptPosition[1] = 0.0;
            v56 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))this->_spVisual.ptr_->SetOffsetX)(this->_spVisual.ptr_);
            v49 = v56;
            if ( v56 >= 0 )
            {
              v57 = ((__int64 (__fastcall *)(IDCompositionVisual2 *))this->_spVisual.ptr_->SetOffsetY)(this->_spVisual.ptr_);
              v49 = v57;
              if ( v57 >= 0 )
              {
                v58 = this->_spClippingVisual.ptr_;
                v59 = this->_spDevice.ptr_;
                if ( v58 )
                {
                  this->_spClippingVisual.ptr_ = 0LL;
                  v58->Release(v58);
                }
                v60 = v59->CreateVisual(v59, &this->_spClippingVisual.ptr_);
                v49 = v60;
                if ( v60 >= 0 )
                {
                  v61 = this->_spClippingVisual.ptr_->AddVisual(
                          this->_spClippingVisual.ptr_,
                          this->_spVisual.ptr_,
                          0,
                          0LL);
                  v49 = v61;
                  if ( v61 >= 0 )
                  {
                    if ( this->_spVisualParent.ptr_ != pVisualParent )
                    {
                      if ( pVisualParent )
                      {
                        AddRef = pVisualParent->AddRef;
                        if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
                          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(pVisualParent);
                        else
                          AddRef(pVisualParent);
                      }
                      v63 = this->_spVisualParent.ptr_;
                      this->_spVisualParent.ptr_ = pVisualParent;
                      if ( v63 )
                        v63->Release(v63);
                    }
                    v64 = (CDCompAbstractThumbnail *)this->_spVisualParent.ptr_;
                    v65 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>;
                    AddVisual = v64->AddVisual;
                    if ( (char *)AddVisual == (char *)CDCompAbstractThumbnail::AddVisual )
                    {
                      v67 = CDCompAbstractThumbnail::AddVisual(v64, (CDCompAbstractThumbnail *)v65, 0, 0LL);
                    }
                    else if ( (char *)AddVisual == (char *)CDCompThumbnailBase::AddVisual )
                    {
                      v67 = CDCompThumbnailBase::AddVisual(v64, v65, 0, 0LL);
                    }
                    else
                    {
                      v67 = AddVisual(v64, v65, 0, 0LL);
                    }
                    v49 = v67;
                    if ( v67 < 0 )
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        0x9Eu,
                        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                        v67);
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x99u,
                      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                      v61);
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x98u,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                    v60);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x93u,
                  "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                  v57);
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x92u,
                "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                v56);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x8Du,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              v55);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x8Cu,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
            v54);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x8Bu,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          v53);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x88u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v50);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x87u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v48);
  }
  v68 = spCombinedTransform.ptr_;
  if ( spCombinedTransform.ptr_ )
  {
    spCombinedTransform.ptr_ = 0LL;
    v68->Release(v68);
  }
  return v49;
}
