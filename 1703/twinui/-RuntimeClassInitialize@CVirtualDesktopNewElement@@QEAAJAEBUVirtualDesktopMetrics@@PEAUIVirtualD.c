/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180331C04
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180323F44 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800FABA8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::RuntimeClassInitialize(
        CVirtualDesktopNewElement *this,
        const VirtualDesktopMetrics *metrics,
        IAppLayoutItem *pController,
        IAppLayoutItem *pGlyphFont,
        IAppLayoutItem *pTextFont,
        IDCompositionDevice *pDWriteFactory,
        IAppLayoutItem *pThumbnailFactory)
{
  VirtualDesktopMetrics *p_m_metrics; // rax
  __int64 v9; // rcx
  __int128 v11; // xmm1
  HRESULT v12; // ebx
  unsigned __int16 v13; // r8
  ISwitchThumbnailFactory *ptr; // rdi
  HRESULT v15; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *plen; // [rsp+48h] [rbp+10h] BYREF

  p_m_metrics = &this->m_metrics;
  v9 = 3LL;
  do
  {
    *(_OWORD *)&p_m_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
    p_m_metrics->layoutMargins = metrics->layoutMargins;
    *(_OWORD *)&p_m_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
    *(_OWORD *)&p_m_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
    *(_OWORD *)&p_m_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&p_m_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
    *(_OWORD *)&p_m_metrics->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
    p_m_metrics = (VirtualDesktopMetrics *)((char *)p_m_metrics + 128);
    v11 = *(_OWORD *)&metrics->restBorderOpacity.highContrastOpacity;
    metrics = (const VirtualDesktopMetrics *)((char *)metrics + 128);
    *(_OWORD *)&p_m_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v11;
    --v9;
  }
  while ( v9 );
  *(_OWORD *)&p_m_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
  p_m_metrics->layoutMargins = metrics->layoutMargins;
  *(_OWORD *)&p_m_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
  *(_OWORD *)&p_m_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
  *(_OWORD *)&p_m_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&p_m_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
  *(_OWORD *)&p_m_metrics->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->m_controller,
    pController);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_glyphFont,
    pGlyphFont);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_textFont,
    pTextFont);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->m_dWriteFactory,
    pDWriteFactory);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->m_thumbnailFactory, pThumbnailFactory);
  v12 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x32CFu,
         v13,
         (const wchar_t **)&plen,
         (unsigned __int16 *)&v18)
    && (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &this->m_text,
                plen,
                (unsigned __int16)v18),
        v12 >= 0) )
  {
    ptr = this->m_thumbnailFactory.ptr_;
    v18 = 0x100000001LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
    v15 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
            ptr,
            0LL,
            v18,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            &this->_spThumbnail);
    v12 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1Cu,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
        v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1Bu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      v12);
  }
  return (unsigned int)v12;
}
