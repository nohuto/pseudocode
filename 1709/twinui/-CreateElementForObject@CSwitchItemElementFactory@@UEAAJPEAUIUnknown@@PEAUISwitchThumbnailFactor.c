/*
 * XREFs of ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D2F30
 * Callers:
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1800D09E0 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3760 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTracki.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF940 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CF940.c)
 *     ??$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@$$QEAUSwitchItemElementInitializeArgs@CSwitchItemElement@@@Z @ 0x1800D3384 (--$MakeAndInitialize@VCSwitchItemElement@@UIMultitaskingViewElement@@USwitchItemElementInitializ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SwitchItemInitializationError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z @ 0x1802FA6E8 (--$SwitchItemInitializationError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z.c)
 */

__int64 __fastcall CSwitchItemElementFactory::CreateElementForObject(
        CSwitchItemElementFactory *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *punk,
        ISwitchThumbnailFactory *pThumbnailFactory,
        const _GUID *riid,
        void **ppv)
{
  IUnknown_vtbl *v5; // rax
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> **); // rax
  HRESULT Interface; // eax
  unsigned int v11; // ebx
  HWND__ *pProp; // rcx
  CloseButtonVisibility closeButtonVisibility; // eax
  long double maxAspectRatio; // xmm0_8
  unsigned int dpi; // eax
  HRESULT (__fastcall *v16)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT v17; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *ptr; // rcx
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
  CSwitchItemElement::SwitchItemElementInitializeArgs v30; // [rsp+60h] [rbp-11h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+57h]
  HRESULT v32; // [rsp+D8h] [rbp+67h] BYREF

  v5 = (IUnknown_vtbl *)punk->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::ObservableItem::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObservableItem>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObservableItem>::IObservableItem::IUnknown::__vftable;
  spItem.ptr_ = 0LL;
  QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> **))v5->QueryInterface;
  if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::QueryInterface(
                  punk,
                  &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> **)&spItem);
  else
    Interface = QueryInterface(
                  punk,
                  &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> **)&spItem);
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
      v30.closeButtonVisibility = closeButtonVisibility;
      v25[0] = this->_thumbnailMetrics.desiredIconSize.cy
             + this->_thumbnailMetrics.itemBorder.cyTopHeight
             + this->_thumbnailMetrics.itemBorder.cyBottomHeight
             + this->_thumbnailMetrics.iconMargins.cyTopHeight
             + this->_thumbnailMetrics.iconMargins.cyBottomHeight;
      v25[1] = this->_thumbnailMetrics.cxMinWidth;
      v25[2] = this->_thumbnailMetrics.itemBorder.cxLeftWidth + this->_thumbnailMetrics.itemBorder.cxRightWidth;
      v27 = sourceSize;
      v30.itemSize = (const GridItemHelpers::GridItemSize *)v25;
      v30.pSwitchItem = spItem.ptr_;
      v30.pIconLoader = this->_spIconLoaderInternal.ptr_;
      v30.pLabelFont = this->_spLabelFont.ptr_;
      v30.pCloseButtonFont = this->_spCloseButtonFont.ptr_;
      dpi = this->_dpi;
      v30.metrics = &this->_thumbnailMetrics;
      v30.dpi = dpi;
      v26 = maxAspectRatio;
      v30.pThumbnailFactory = pThumbnailFactory;
      v32 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchItemElement,IMultitaskingViewElement,CSwitchItemElement::SwitchItemElementInitializeArgs>(
              &spElement.ptr_,
              &v30);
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
        if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::QueryInterface )
          v17 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)spElement.ptr_,
                  riid,
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> **)ppv);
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
      ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)spElement.ptr_;
      if ( spElement.ptr_ )
      {
        spElement.ptr_ = 0LL;
        Release = (void (*)(void))ptr->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(ptr);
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
