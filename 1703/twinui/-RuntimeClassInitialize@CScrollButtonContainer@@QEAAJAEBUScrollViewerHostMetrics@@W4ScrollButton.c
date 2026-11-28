/*
 * XREFs of ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x180339178
 * Callers:
 *     ??$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollButtonContainer@@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180338BC8 (--$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800F53B0 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVCVirtualDesktopItemElement@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@AEAPEAVCVirtualDesktopItemElement@@@Z @ 0x18032E06C (--$MakeAndInitialize@V-$CWeakReference@VCVirtualDesktopItemElement@@@WeakReference@@V12@AEAPEAVC.c)
 *     ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18033522C (-CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakR.c)
 */

__int64 __fastcall CScrollButtonContainer::RuntimeClassInitialize(
        CScrollButtonContainer *this,
        const ScrollViewerHostMetrics *metrics,
        ScrollButtonContainerFlags flags,
        WeakReference::IWeakReference *pHost,
        IDWriteTextFormat *pFont,
        ISwitchThumbnailFactory *pThumbnailFactory)
{
  HighContrastAwareOpacity<float> glyphOpacity; // rax
  ISwitchThumbnailFactory *v8; // r13
  HRESULT v9; // ebx
  unsigned int v10; // edx
  HRESULT v12; // eax
  WeakReference::IWeakReference *pButtonHost; // rbx
  __int32 v14; // edi
  HRESULT Instance; // eax
  unsigned int v16; // edi
  unsigned int v17; // edx
  __int32 v18; // edi
  const _GUID *v19; // [rsp+38h] [rbp-40h]
  const _GUID *v20; // [rsp+38h] [rbp-40h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  this->_metrics.backgroundOpacity = metrics->backgroundOpacity;
  *(_OWORD *)&this->_metrics.borderWidth = *(_OWORD *)&metrics->borderWidth;
  *(_OWORD *)&this->_metrics.margins.cyBottomHeight = *(_OWORD *)&metrics->margins.cyBottomHeight;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.cxyBorderThickness = *(_OWORD *)&metrics->scrollButtonMetrics.cxyBorderThickness;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.restMetrics.plateOpacity.normalOpacity = *(_OWORD *)&metrics->scrollButtonMetrics.restMetrics.plateOpacity.normalOpacity;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity = *(_OWORD *)&metrics->scrollButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity = *(_OWORD *)&metrics->scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.pressedMetrics.clrBorder = *(_OWORD *)&metrics->scrollButtonMetrics.pressedMetrics.clrBorder;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.pressedMetrics.clrGlyph = *(_OWORD *)&metrics->scrollButtonMetrics.pressedMetrics.clrGlyph;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.disabledMetrics.clrPlate = *(_OWORD *)&metrics->scrollButtonMetrics.disabledMetrics.clrPlate;
  glyphOpacity = metrics->scrollButtonMetrics.disabledMetrics.glyphOpacity;
  this->_flags = flags;
  this->_metrics.scrollButtonMetrics.disabledMetrics.glyphOpacity = glyphOpacity;
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->_spHost, pHost);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
  v8 = pThumbnailFactory;
  v9 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))pThumbnailFactory->CreateEmptyThumbnail)(
         pThumbnailFactory,
         0LL,
         0x100000001LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         &this->_spThumbnail);
  if ( v9 < 0 )
  {
    v10 = 57;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      v9);
    return (unsigned int)v9;
  }
  pThumbnailFactory = (ISwitchThumbnailFactory *)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_weakRef);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CVirtualDesktopItemElement>,WeakReference::CWeakReference<CVirtualDesktopItemElement>,CVirtualDesktopItemElement * &>(
          &this->_weakRef._spWeakRef.ptr_,
          (CScrollButtonContainer **)&pThumbnailFactory);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      v12);
    v10 = 58;
    goto LABEL_3;
  }
  pThumbnailFactory = (ISwitchThumbnailFactory *)this->_weakRef._spWeakRef.ptr_;
  pButtonHost = (WeakReference::IWeakReference *)pThumbnailFactory;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pThumbnailFactory);
  v14 = this->_flags & 1;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spScrollBackward);
  Instance = CGlyphButtonElement_CreateInstance(
               v14 != 0 ? -6293 : -6386,
               Telemetry,
               &this->_metrics.scrollButtonMetrics,
               2 * v14 + 13018,
               pButtonHost,
               pFont,
               v8,
               v19,
               (void **)&this->_spScrollBackward.ptr_);
  v16 = Instance;
  if ( Instance >= 0 )
  {
    v18 = this->_flags & 1;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spScrollForward);
    Instance = CGlyphButtonElement_CreateInstance(
                 v18 != 0 ? -6292 : -6387,
                 Telemetry,
                 &this->_metrics.scrollButtonMetrics,
                 2 * v18 + 13019,
                 pButtonHost,
                 pFont,
                 v8,
                 v20,
                 (void **)&this->_spScrollForward.ptr_);
    v16 = Instance;
    if ( Instance >= 0 )
    {
      Instance = this->AddChild(this, this->_spScrollBackward.ptr_);
      v16 = Instance;
      if ( Instance >= 0 )
      {
        Instance = this->AddChild(this, this->_spScrollForward.ptr_);
        v16 = Instance;
        if ( Instance >= 0 )
        {
          v16 = 0;
          goto LABEL_16;
        }
        v17 = 88;
      }
      else
      {
        v17 = 87;
      }
    }
    else
    {
      v17 = 85;
    }
  }
  else
  {
    v17 = 75;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
    Instance);
  this->RemoveAllDescendants(this);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pThumbnailFactory);
  return v16;
}
