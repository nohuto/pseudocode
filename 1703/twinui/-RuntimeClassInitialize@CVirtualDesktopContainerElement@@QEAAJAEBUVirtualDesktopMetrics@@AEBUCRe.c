/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18033D5A8
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x18032E0FC (--$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDes.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800F1A6C (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800FABA8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ??4?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopElementFactory@@@Z @ 0x1800FC618 (--4-$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopEleme.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x18033CC90 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_1 @ 0x18033D3EC (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_18033D3EC.c)
 */

__int64 __fastcall CVirtualDesktopContainerElement::RuntimeClassInitialize(
        CVirtualDesktopContainerElement *this,
        const VirtualDesktopMetrics *metrics,
        const Geometry::CRect *rcFrame,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pDesktops,
        IVirtualDesktopElementFactory *pElementFactory,
        IAppLayoutItem *pThumbnailFactory)
{
  VirtualDesktopMetrics *p_metrics; // rax
  __int64 v8; // rcx
  __int128 v10; // xmm1
  HRESULT v11; // ebx
  unsigned int v12; // edx
  ISwitchThumbnailFactory *ptr; // rdi
  HRESULT v14; // eax
  unsigned int v15; // edi
  HRESULT v16; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int cObjects; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+58h] [rbp+28h] BYREF

  p_metrics = &this->_metrics;
  v8 = 3LL;
  do
  {
    *(_OWORD *)&p_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
    p_metrics->layoutMargins = metrics->layoutMargins;
    *(_OWORD *)&p_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
    *(_OWORD *)&p_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
    *(_OWORD *)&p_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&p_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
    *(_OWORD *)&p_metrics->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
    p_metrics = (VirtualDesktopMetrics *)((char *)p_metrics + 128);
    v10 = *(_OWORD *)&metrics->restBorderOpacity.highContrastOpacity;
    metrics = (const VirtualDesktopMetrics *)((char *)metrics + 128);
    *(_OWORD *)&p_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v10;
    --v8;
  }
  while ( v8 );
  *(_OWORD *)&p_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
  p_metrics->layoutMargins = metrics->layoutMargins;
  *(_OWORD *)&p_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
  *(_OWORD *)&p_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
  *(_OWORD *)&p_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&p_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
  *(_OWORD *)&p_metrics->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
  this->_rcFrame = *rcFrame;
  Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(&this->_spDesktops, pDesktops);
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::operator=(&this->_spElementFactory, pElementFactory);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->_spThumbnailFactory, pThumbnailFactory);
  v11 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_1(
          &this->_desktopCollectionListener._pHandler,
          this->_spDesktops.ptr_);
  if ( v11 >= 0 )
  {
    ptr = this->_spThumbnailFactory.ptr_;
    spItem.ptr_ = (IObservableItem *)0x100000001LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
    v11 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, IObservableItem *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
            ptr,
            0LL,
            spItem.ptr_,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &this->_spThumbnail);
    if ( v11 >= 0 )
    {
      v14 = pDesktops->GetCount(pDesktops, &cObjects);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v15 = 0;
        if ( !cObjects )
        {
LABEL_13:
          this->_isInitialized = 1;
          return 0;
        }
        while ( 1 )
        {
          spItem.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
          v16 = pDesktops->GetAt(pDesktops, v15, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem);
          v11 = v16;
          if ( v16 < 0 )
            break;
          CVirtualDesktopContainerElement::ItemAddedInternal(this, spItem.ptr_);
          Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
          if ( ++v15 >= cObjects )
            goto LABEL_13;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x28u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          v16);
        Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x24u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
          v14);
      }
      this->RemoveAllDescendants(this);
      return (unsigned int)v11;
    }
    v12 = 27;
  }
  else
  {
    v12 = 26;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
    v11);
  return (unsigned int)v11;
}
