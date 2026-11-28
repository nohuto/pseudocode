/*
 * XREFs of ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D6248
 * Callers:
 *     ??$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewerHost@@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@AEAIAEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800FA894 (--$MakeAndInitialize@VCScrollViewerHost@@V1@AEAW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ @ 0x1800D5FE0 (-UpdateScrollButtonEnablement@CScrollViewerHost@@UEAAXXZ.c)
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9A2C (--$As@UIScrollViewer@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6800 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800F9914 (-LoadDWriteTextFormat@DWriteUtil@@YAJPEAUIDWriteFactory@@PEBGW4DWRITE_FONT_WEIGHT@@MW4DWRITE_TEX.c)
 *     ?CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA9B0 (-CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElem.c)
 *     ??B?$HighContrastAwareOpacity@N@@QEBANXZ @ 0x1800FBA2C (--B-$HighContrastAwareOpacity@N@@QEBANXZ.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$CWeakRefSource@VCScrollViewerHost@@@WeakReference@@QEAAJPEAVCScrollViewerHost@@@Z @ 0x18032B53C (-Initialize@-$CWeakRefSource@VCScrollViewerHost@@@WeakReference@@QEAAJPEAVCScrollViewerHost@@@Z.c)
 *     ?CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180338EEC (-CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerF.c)
 */

__int64 __fastcall CScrollViewerHost::RuntimeClassInitialize(
        CScrollViewerHost *this,
        ScrollViewerHostFlags flags,
        const ScrollViewerHostMetrics *config,
        const _MARGINS *childMargins,
        IMultitaskingViewElement *relativeChildMargins,
        int dpi,
        IMultitaskingViewElement *pScrollableChild,
        CSwitchThumbnailFactory *pThumbnailFactory)
{
  HighContrastAwareOpacity<double> backgroundOpacity; // xmm0
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppv; // rbx
  IMultitaskingViewElement *v12; // rax
  __int128 v13; // xmm1
  ISwitchThumbnailFactory *v14; // r15
  HRESULT (__fastcall *CreateEmptyThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, void **); // rax
  HRESULT EmptyThumbnail; // eax
  unsigned int v17; // ebx
  ScrollViewerHostMetrics *p_metrics; // r13
  long double v19; // xmm0_8
  int v20; // eax
  HRESULT (__fastcall *AddChild)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  int v22; // eax
  void (*UpdateScrollButtonEnablement)(void); // rax
  HRESULT DWriteTextFormat; // eax
  unsigned int v26; // edi
  unsigned int v27; // edx
  LANGID ThreadUILanguage_0; // ax
  DWRITE_READING_DIRECTION v29; // ebx
  WeakReference::CWeakReference<CScrollViewerHost> *ptr; // rbx
  HRESULT Instance; // eax
  unsigned int v32; // edx
  unsigned int v33; // edx
  HRESULT v34; // r9d
  const _GUID *paragraphAlignment; // [rsp+28h] [rbp-18h]
  const _GUID *readingDirection; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CScrollViewerHost> > spWeakRefThis; // [rsp+70h] [rbp+30h] BYREF

  backgroundOpacity = config->backgroundOpacity;
  spWeakRefThis.ptr_ = (WeakReference::CWeakReference<CScrollViewerHost> *)0x100000001LL;
  this->_metrics.backgroundOpacity = backgroundOpacity;
  ppv = &this->_spThumbnail;
  *(_OWORD *)&this->_metrics.borderWidth = *(_OWORD *)&config->borderWidth;
  *(_OWORD *)&this->_metrics.margins.cyBottomHeight = *(_OWORD *)&config->margins.cyBottomHeight;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.cxyBorderThickness = *(_OWORD *)&config->scrollButtonMetrics.cxyBorderThickness;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.restMetrics.plateOpacity.normalOpacity = *(_OWORD *)&config->scrollButtonMetrics.restMetrics.plateOpacity.normalOpacity;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity = *(_OWORD *)&config->scrollButtonMetrics.restMetrics.glyphOpacity.highContrastOpacity;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity = *(_OWORD *)&config->scrollButtonMetrics.hotTrackMetrics.plateOpacity.highContrastOpacity;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.pressedMetrics.clrBorder = *(_OWORD *)&config->scrollButtonMetrics.pressedMetrics.clrBorder;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.pressedMetrics.clrGlyph = *(_OWORD *)&config->scrollButtonMetrics.pressedMetrics.clrGlyph;
  *(_OWORD *)&this->_metrics.scrollButtonMetrics.disabledMetrics.clrPlate = *(_OWORD *)&config->scrollButtonMetrics.disabledMetrics.clrPlate;
  this->_metrics.scrollButtonMetrics.disabledMetrics.glyphOpacity = config->scrollButtonMetrics.disabledMetrics.glyphOpacity;
  v12 = relativeChildMargins;
  this->_childMargins = *childMargins;
  *(_OWORD *)&this->_relativeChildMargins.leftRatio = *(_OWORD *)&v12->__vftable;
  v13 = *(_OWORD *)&v12[2].__vftable;
  this->_flags = flags;
  *(_OWORD *)&this->_relativeChildMargins.topRatio = v13;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
  v14 = pThumbnailFactory;
  CreateEmptyThumbnail = pThumbnailFactory->CreateEmptyThumbnail;
  if ( (char *)CreateEmptyThumbnail == (char *)CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       pThumbnailFactory,
                       0LL,
                       (tagSIZE)spWeakRefThis.ptr_,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (void **)&ppv->ptr_);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, WeakReference::CWeakReference<CScrollViewerHost> *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))CreateEmptyThumbnail)(
                       pThumbnailFactory,
                       0LL,
                       spWeakRefThis.ptr_,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       ppv);
  v17 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x46u,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      EmptyThumbnail);
    return v17;
  }
  if ( (flags & 1) == 0 )
  {
    p_metrics = &this->_metrics;
    goto LABEL_6;
  }
  pThumbnailFactory = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pThumbnailFactory);
  DWriteTextFormat = DWriteCreateFactory(0LL, &GUID_0439fc60_ca44_4994_8dee_3a9af7b732ec, &pThumbnailFactory);
  v26 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v27 = 76;
LABEL_26:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
      DWriteTextFormat);
    goto LABEL_33;
  }
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  v29 = IsBiDiLocale(ThreadUILanguage_0) != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spScrollButtonFont);
  DWriteTextFormat = DWriteUtil::LoadDWriteTextFormat(
                       (IDWriteFactory *)pThumbnailFactory,
                       L"Segoe MDL2 Assets",
                       DWRITE_FONT_WEIGHT_NORMAL,
                       COERCE_FLOAT(COERCE_UNSIGNED_INT(
                                      (float)((float)(int)this->_metrics.scrollButtonMetrics.glyphPointSize * (float)dpi)
                                    / -72.0) ^ _xmm),
                       DWRITE_TEXT_ALIGNMENT_CENTER,
                       DWRITE_PARAGRAPH_ALIGNMENT_CENTER,
                       v29,
                       &this->_spScrollButtonFont.ptr_);
  v26 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v27 = 86;
    goto LABEL_26;
  }
  DWriteTextFormat = WeakReference::CWeakRefSource<CScrollViewerHost>::Initialize(&this->_weakRef, this);
  v26 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v27 = 88;
    goto LABEL_26;
  }
  spWeakRefThis.ptr_ = this->_weakRef._spWeakRef.ptr_;
  ptr = spWeakRefThis.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWeakRefThis);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spScrollButtonContainer);
  p_metrics = &this->_metrics;
  Instance = CScrollButtonContainer_CreateInstance(
               &this->_metrics,
               (ScrollButtonContainerFlags)(((unsigned int)flags >> 1) & 1),
               ptr,
               this->_spScrollButtonFont.ptr_,
               v14,
               paragraphAlignment,
               (void **)&this->_spScrollButtonContainer.ptr_);
  v26 = Instance;
  if ( Instance >= 0 )
  {
    Instance = this->AddChild(this, this->_spScrollButtonContainer.ptr_);
    v26 = Instance;
    if ( Instance >= 0 )
    {
      if ( ptr )
        ptr->Release(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pThumbnailFactory);
LABEL_6:
      relativeChildMargins = 0LL;
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&relativeChildMargins);
      v19 = HighContrastAwareOpacity<double>::operator double(&p_metrics->backgroundOpacity);
      v20 = CScrollViewer_CreateInstance(
              &this->_childMargins,
              v19,
              this->_metrics.borderWidth,
              (ScrollViewerFlags)(((unsigned int)flags >> 1) & 1),
              pScrollableChild,
              v14,
              readingDirection,
              (void **)&relativeChildMargins);
      v17 = v20;
      if ( v20 < 0 )
      {
        v33 = 106;
      }
      else
      {
        AddChild = this->AddChild;
        if ( (char *)AddChild == (char *)CMultitaskingViewElementBase::AddChild )
          v22 = CMultitaskingViewElementBase::AddChild(this, relativeChildMargins);
        else
          v22 = AddChild(this, relativeChildMargins);
        v17 = v22;
        if ( v22 < 0 )
        {
          v34 = v22;
          v33 = 107;
LABEL_41:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v33,
            "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
            v34);
LABEL_14:
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&relativeChildMargins);
          return v17;
        }
        v20 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
                (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&relativeChildMargins,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollViewer> >)&this->_spScrollViewer);
        v17 = v20;
        if ( v20 >= 0 )
        {
          UpdateScrollButtonEnablement = (void (*)(void))this->UpdateScrollButtonEnablement;
          if ( (char *)UpdateScrollButtonEnablement == (char *)CScrollViewerHost::UpdateScrollButtonEnablement )
            CScrollViewerHost::UpdateScrollButtonEnablement((CScrollViewerHost *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>,1,0>);
          else
            UpdateScrollButtonEnablement();
          v17 = 0;
          goto LABEL_14;
        }
        v33 = 108;
      }
      v34 = v20;
      goto LABEL_41;
    }
    v32 = 100;
  }
  else
  {
    v32 = 98;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v32,
    "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
    Instance);
  if ( ptr )
    ptr->Release(ptr);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pThumbnailFactory);
  return v26;
}
