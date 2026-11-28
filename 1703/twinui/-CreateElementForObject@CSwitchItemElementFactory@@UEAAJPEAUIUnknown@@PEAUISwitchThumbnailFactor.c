/*
 * XREFs of ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D9E80
 * Callers:
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1800DA590 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@$$QEAUSwitchItemElementInitializeArgs@CSwitchItemElement@@@Z @ 0x1800D9CBC (--$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8300 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE730 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SwitchItemInitializationError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z @ 0x1803274A8 (--$SwitchItemInitializationError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z.c)
 */

__int64 __fastcall CSwitchItemElementFactory::CreateElementForObject(
        CSwitchItemElementFactory *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *punk,
        ISwitchThumbnailFactory *pThumbnailFactory,
        const _GUID *riid,
        void **ppv)
{
  IUnknown_vtbl *v5; // rax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v11; // ebx
  HWND__ *pProp; // rcx
  CloseButtonVisibility closeButtonVisibility; // eax
  long double maxAspectRatio; // xmm0_8
  unsigned int dpi; // eax
  HRESULT (__fastcall *v16)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT v17; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  ISwitchItem *v20; // rcx
  Microsoft::WRL::ComPtr<ISwitchItem> spItem; // [rsp+20h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+28h] [rbp-49h] BYREF
  Geometry::CSize sourceSize; // [rsp+30h] [rbp-41h] BYREF
  _DWORD v25[4]; // [rsp+38h] [rbp-39h] BYREF
  long double v26; // [rsp+48h] [rbp-29h]
  Geometry::CSize v27; // [rsp+50h] [rbp-21h]
  int v28; // [rsp+58h] [rbp-19h]
  int v29; // [rsp+5Ch] [rbp-15h]
  CSwitchItemElement::SwitchItemElementInitializeArgs arg1; // [rsp+68h] [rbp-9h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+57h]
  HRESULT v32; // [rsp+D8h] [rbp+67h] BYREF

  v5 = (IUnknown_vtbl *)punk->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,0,1>::ObservableItem::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObservableItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObservableItem,Microsoft::WRL::Details::Nil>,1,0>::IObservableItem::IUnknown::__vftable;
  spItem.ptr_ = 0LL;
  QueryInterface = v5->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  punk,
                  &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
                  (void **)&spItem.ptr_);
  else
    Interface = QueryInterface(punk, &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc, (void **)&spItem.ptr_);
  v11 = Interface;
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x63u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
      Interface);
  }
  else
  {
    sourceSize.cx = 0;
    sourceSize.cy = 0;
    pProp = spItem.ptr_->GetWindowForThumbnail(spItem.ptr_)->_pProp;
    if ( pProp )
    {
      DwmpQueryWindowThumbnailSourceSize(pProp, 0LL, &sourceSize);
      closeButtonVisibility = this->_closeButtonVisibility;
      maxAspectRatio = this->_thumbnailMetrics.maxAspectRatio;
      spElement.ptr_ = 0LL;
      v28 = 0;
      v29 = 0;
      arg1.closeButtonVisibility = closeButtonVisibility;
      v25[0] = this->_thumbnailMetrics.desiredIconSize.cy
             + this->_thumbnailMetrics.itemBorder.cyTopHeight
             + this->_thumbnailMetrics.itemBorder.cyBottomHeight
             + this->_thumbnailMetrics.iconMargins.cyTopHeight
             + this->_thumbnailMetrics.iconMargins.cyBottomHeight;
      v25[1] = this->_thumbnailMetrics.cxMinWidth;
      v25[2] = this->_thumbnailMetrics.itemBorder.cxLeftWidth + this->_thumbnailMetrics.itemBorder.cxRightWidth;
      v27 = sourceSize;
      arg1.itemSize = (const GridItemHelpers::GridItemSize *)v25;
      arg1.pSwitchItem = spItem.ptr_;
      arg1.pIconLoader = this->_spIconLoaderInternal.ptr_;
      arg1.pLabelFont = this->_spLabelFont.ptr_;
      arg1.pCloseButtonFont = this->_spCloseButtonFont.ptr_;
      dpi = this->_dpi;
      arg1.metrics = &this->_thumbnailMetrics;
      arg1.dpi = dpi;
      v26 = maxAspectRatio;
      arg1.pThumbnailFactory = pThumbnailFactory;
      v32 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElement,IMultitaskingViewElement,CSwitchItemElement::SwitchItemElementInitializeArgs>(
              &spElement.ptr_,
              &arg1);
      v11 = v32;
      if ( v32 < 0 )
      {
        MultitaskingViewTelemetry::SwitchItemInitializationError<long &>(&v32);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x79u,
          "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
          v11);
      }
      else
      {
        v16 = spElement.ptr_->QueryInterface;
        if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          v17 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spElement.ptr_,
                  riid,
                  ppv);
        else
          v17 = v16(spElement.ptr_, riid, ppv);
        v11 = v17;
        if ( v17 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x7Au,
            "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
            v17);
      }
      ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spElement.ptr_;
      if ( spElement.ptr_ )
      {
        spElement.ptr_ = 0LL;
        Release = (void (*)(void))ptr->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
        else
          Release();
      }
    }
    else
    {
      v11 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x68u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemelementfactory.cpp",
        -2147418113);
    }
  }
  v20 = spItem.ptr_;
  if ( spItem.ptr_ )
  {
    spItem.ptr_ = 0LL;
    v20->Release(v20);
  }
  return v11;
}
