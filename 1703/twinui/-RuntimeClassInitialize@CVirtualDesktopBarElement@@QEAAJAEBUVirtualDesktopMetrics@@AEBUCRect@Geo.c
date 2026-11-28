/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18032E53C
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803211E4 (--$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA7B0 (-CScrollViewerHost_CreateInstance@@YAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800FABA8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ObservableProperty_bool_::AddListener__lambda_e235f16a494442e773fdf1552c932749___ @ 0x18032DE64 (ObservableProperty_bool_--AddListener__lambda_e235f16a494442e773fdf1552c932749___.c)
 *     ??$As@UIVirtualDesktopContainerElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopContainerElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032DF44 (--$As@UIVirtualDesktopContainerElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEB.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x18032E1D0 (--$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@A_ea_18032E1D0.c)
 *     ?Initialize@?$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDesktopBarElement@@@Z @ 0x18032E308 (-Initialize@-$CWeakRefSource@VCVirtualDesktopBarElement@@@WeakReference@@QEAAJPEAVCVirtualDeskto.c)
 *     ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x18032EC38 (-_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopBarElement::RuntimeClassInitialize(
        CVirtualDesktopBarElement *this,
        const VirtualDesktopMetrics *metrics,
        const Geometry::CRect *rcFrame,
        IObservableObjectArray *pDesktops,
        IVirtualDesktopElementFactory *pElementFactory,
        IAppLayoutItem *pThumbnailFactory)
{
  VirtualDesktopMetrics *p_metrics; // r13
  VirtualDesktopMetrics *v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm1
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_spThumbnailFactory; // r12
  __int128 v12; // xmm0
  IAppLayoutItem *v13; // rdx
  ISwitchThumbnailFactory *ptr; // rbx
  char v15; // r15
  HRESULT v16; // ebx
  unsigned int v17; // edx
  unsigned int Color; // eax
  ISwitchThumbnailFactory *v20; // rdi
  unsigned int v21; // esi
  unsigned int v22; // esi
  ISwitchThumbnailFactory *v23; // rbx
  IAppLayoutItem **p_weakRef; // rdi
  IAppLayoutItem *v25; // rbx
  HRESULT v26; // eax
  unsigned int v27; // edi
  unsigned int v28; // edx
  ISwitchThumbnailFactory *v29; // rax
  HRESULT v30; // eax
  unsigned int v31; // edx
  IVirtualDesktopContainerElement *v32; // rdi
  CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_e235f16a494442e773fdf1552c932749> v33; // rax
  ObservablePropertyCallback<<lambda_e235f16a494442e773fdf1552c932749> > *v34; // r8
  HRESULT v35; // eax
  const _GUID *v36; // [rsp+40h] [rbp-51h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spVirtualDesktopContainer; // [rsp+58h] [rbp-39h] BYREF
  CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_e235f16a494442e773fdf1552c932749> fnSingleDesktopModeChanged; // [rsp+60h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CVirtualDesktopBarElement> > spWeakRefThis; // [rsp+68h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v40; // [rsp+70h] [rbp-21h] BYREF
  _MARGINS arg2; // [rsp+78h] [rbp-19h] BYREF
  RelativeMargins relativeChildMargins; // [rsp+88h] [rbp-9h] BYREF
  void *retaddr; // [rsp+E0h] [rbp+4Fh]
  IObservableObjectArray *arg3; // [rsp+100h] [rbp+6Fh] BYREF

  arg3 = pDesktops;
  p_metrics = &this->_metrics;
  *(_QWORD *)&arg2.cxLeftWidth = rcFrame;
  v8 = &this->_metrics;
  v9 = 3LL;
  do
  {
    *(_OWORD *)&v8->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
    v8->layoutMargins = metrics->layoutMargins;
    *(_OWORD *)&v8->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
    *(_OWORD *)&v8->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
    *(_OWORD *)&v8->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&v8->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
    *(_OWORD *)&v8->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
    v8 = (VirtualDesktopMetrics *)((char *)v8 + 128);
    v10 = *(_OWORD *)&metrics->restBorderOpacity.highContrastOpacity;
    metrics = (const VirtualDesktopMetrics *)((char *)metrics + 128);
    *(_OWORD *)&v8[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v10;
    --v9;
  }
  while ( v9 );
  p_spThumbnailFactory = &this->_spThumbnailFactory;
  *(_OWORD *)&v8->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
  v8->layoutMargins = metrics->layoutMargins;
  *(_OWORD *)&v8->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
  *(_OWORD *)&v8->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
  *(_OWORD *)&v8->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&v8->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
  v12 = *(_OWORD *)&metrics->innerBorderThickness;
  v13 = pThumbnailFactory;
  *(_OWORD *)&v8->innerBorderThickness = v12;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->_spThumbnailFactory, v13);
  ptr = this->_spThumbnailFactory.ptr_;
  v15 = 1;
  spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)0x100000001LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
  v16 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
          ptr,
          0LL,
          0x100000001LL,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          &this->_spThumbnail);
  if ( v16 < 0 )
  {
    v17 = 19;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v16);
    return (unsigned int)v16;
  }
  Color = CImmersiveColor::GetColor(0xB6u);
  v20 = p_spThumbnailFactory->ptr_;
  spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)0x100000001LL;
  v21 = Color;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spBackground);
  v16 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v20->CreateSolidColorThumbnail)(
          v20,
          this->_spThumbnail.ptr_,
          v21,
          0x100000001LL,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          &this->_spBackground);
  if ( v16 < 0 )
  {
    v17 = 21;
    goto LABEL_5;
  }
  v22 = CImmersiveColor::GetColor(0x48Bu);
  if ( HIBYTE(v22) )
  {
    v23 = p_spThumbnailFactory->ptr_;
    spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)0x100000001LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSeparatorBar);
    v16 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v23->CreateSolidColorThumbnail)(
            v23,
            this->_spThumbnail.ptr_,
            v22,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &this->_spSeparatorBar);
    if ( v16 < 0 )
    {
      v17 = 27;
      goto LABEL_5;
    }
    v16 = ((__int64 (__fastcall *)(IDCompThumbnail *, IDCompThumbnail_vtbl *, _QWORD, _QWORD))this->_spSeparatorBar.ptr_->SetOpacity)(
            this->_spSeparatorBar.ptr_,
            this->_spSeparatorBar.ptr_->__vftable,
            0LL,
            0LL);
    if ( v16 < 0 )
    {
      v17 = 28;
      goto LABEL_5;
    }
    p_metrics = &this->_metrics;
  }
  p_weakRef = (IAppLayoutItem **)&this->_weakRef;
  v16 = WeakReference::CWeakRefSource<CVirtualDesktopBarElement>::Initialize(
          (WeakReference::CWeakRefSource<CVirtualDesktopItemElement> *)&this->_weakRef,
          (CScrollButtonContainer *)this);
  if ( v16 < 0 )
  {
    v17 = 31;
    goto LABEL_5;
  }
  v25 = *p_weakRef;
  v40.ptr_ = *p_weakRef;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v40);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spNewDesktopElement);
  v26 = pElementFactory->CreateNewVirtualDesktopElement(
          pElementFactory,
          p_spThumbnailFactory->ptr_,
          &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
          (void **)&this->_spNewDesktopElement);
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 40;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v26);
LABEL_35:
    this->RemoveAllDescendants(this);
    goto LABEL_36;
  }
  v26 = this->AddChild(this, this->_spNewDesktopElement.ptr_);
  v27 = v26;
  if ( v26 < 0 )
  {
    v28 = 41;
    goto LABEL_20;
  }
  v29 = p_spThumbnailFactory->ptr_;
  fnSingleDesktopModeChanged.spWeakRefThis.ptr_ = 0LL;
  spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopBarElement> *)v29;
  v30 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopContainerElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray * &,IVirtualDesktopElementFactory * &,ISwitchThumbnailFactory *>(
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&fnSingleDesktopModeChanged,
          p_metrics,
          *(const Geometry::CRect **)&arg2.cxLeftWidth,
          &arg3,
          &pElementFactory,
          (ISwitchThumbnailFactory **)&spWeakRefThis);
  v27 = v30;
  if ( v30 < 0 )
  {
    v31 = 51;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v31,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v30);
    goto LABEL_34;
  }
  v30 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IVirtualDesktopContainerElement>(
          (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&fnSingleDesktopModeChanged,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVirtualDesktopContainerElement> >)&this->_spDesktopContainerElement);
  v27 = v30;
  if ( v30 < 0 )
  {
    v31 = 53;
    goto LABEL_29;
  }
  memset_0(&relativeChildMargins, 0, sizeof(relativeChildMargins));
  *(_QWORD *)&arg2.cxLeftWidth = 0LL;
  *(_QWORD *)&arg2.cyTopHeight = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spDesktopContainerScrollElement);
  v30 = CScrollViewerHost_CreateInstance(
          TraceLogging|Telemetry,
          &this->_metrics.scrollMetrics,
          &arg2,
          &relativeChildMargins,
          0x60u,
          (IMultitaskingViewElement *)fnSingleDesktopModeChanged.spWeakRefThis.ptr_,
          p_spThumbnailFactory->ptr_,
          v36,
          (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this->_spDesktopContainerScrollElement);
  v27 = v30;
  if ( v30 < 0 )
  {
    v31 = 63;
    goto LABEL_29;
  }
  v30 = this->AddChild(this, this->_spDesktopContainerScrollElement.ptr_);
  v27 = v30;
  if ( v30 < 0 )
  {
    v31 = 64;
    goto LABEL_29;
  }
  CVirtualDesktopBarElement::_UpdateScrollElementVisibility(this);
  spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopBarElement> *)v25;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWeakRefThis);
  v32 = this->_spDesktopContainerElement.ptr_;
  spVirtualDesktopContainer.ptr_ = (IMultitaskingViewElement *)v25;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spVirtualDesktopContainer);
  v33.spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CVirtualDesktopBarElement> *)v32->GetSingleDesktopMode(v32);
  v35 = ObservableProperty_bool_::AddListener__lambda_e235f16a494442e773fdf1552c932749___(
          v33,
          (CVirtualDesktopBarElement::RuntimeClassInitialize::__l2::<lambda_e235f16a494442e773fdf1552c932749> *)&spVirtualDesktopContainer,
          v34);
  v27 = v35;
  if ( v35 >= 0 )
  {
    v15 = 0;
    v27 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Eu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v35);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWeakRefThis);
LABEL_34:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&fnSingleDesktopModeChanged);
  if ( v15 )
    goto LABEL_35;
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v40);
  return v27;
}
