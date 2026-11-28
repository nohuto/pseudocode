/*
 * XREFs of ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800DC278
 * Callers:
 *     ??$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewer@@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800FAA68 (--$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E43E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6750 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6800 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E7EA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::RuntimeClassInitialize(
        CScrollViewer *this,
        const _MARGINS *backgroundMargins,
        long double backgroundOpacity,
        int borderWidth,
        ScrollViewerFlags flags,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil> > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pScrollableChild,
        CSwitchThumbnailFactory *pThumbnailFactory)
{
  Microsoft::WRL::ComPtr<IScrollableElement> *p_spScrollableChild; // rdi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  unsigned int v11; // edi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnail; // r13
  HRESULT (__fastcall *CreateEmptyThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, void **); // rax
  int EmptyThumbnail; // eax
  HRESULT v15; // esi
  unsigned int Color; // esi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spBackground; // r15
  IDCompThumbnail *ptr; // rdx
  HRESULT (__fastcall *CreateSolidColorThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, unsigned int, tagSIZE, const _GUID *, void **); // rax
  int SolidColorThumbnail; // eax
  CDCompAbstractThumbnail *v21; // rcx
  HRESULT (__fastcall *SetOpacity)(IDCompThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int v23; // eax
  unsigned int v24; // eax
  IDCompThumbnail *v25; // rdx
  HRESULT (__fastcall *v26)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, void **); // rax
  int v27; // eax
  IDCompThumbnail *v28; // rdx
  HRESULT (__fastcall *v29)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, void **); // rax
  int v30; // eax
  HRESULT (__fastcall *AddChild)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  HRESULT v32; // eax
  unsigned int v33; // ebx
  unsigned int v35; // edx
  unsigned int v36; // edx
  IDCompThumbnail *v37; // rcx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppv; // [rsp+20h] [rbp-50h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppva; // [rsp+20h] [rbp-50h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppvb; // [rsp+20h] [rbp-50h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> *v41; // [rsp+28h] [rbp-48h]
  _DWORD v42[4]; // [rsp+40h] [rbp-30h] BYREF
  DCompThumbnailFrameInfo innerFrame; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  p_spScrollableChild = &this->_spScrollableChild;
  this->_backgroundMargins = *backgroundMargins;
  this->_flags = flags;
  this->_backgroundOpacity = backgroundOpacity;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spScrollableChild);
  QueryInterface = pScrollableChild->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  pScrollableChild,
                  &GUID_6cc9c6d0_4a89_4c45_b4ac_86d9abb85a2a,
                  (void **)&p_spScrollableChild->ptr_);
  else
    Interface = QueryInterface(
                  pScrollableChild,
                  &GUID_6cc9c6d0_4a89_4c45_b4ac_86d9abb85a2a,
                  (void **)&p_spScrollableChild->ptr_);
  v11 = Interface;
  if ( Interface < 0 )
  {
    v35 = 86;
LABEL_31:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v35,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      v11);
    return v11;
  }
  p_spThumbnail = &this->_spThumbnail;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
  ppv = &this->_spThumbnail;
  CreateEmptyThumbnail = pThumbnailFactory->CreateEmptyThumbnail;
  if ( (char *)CreateEmptyThumbnail == (char *)CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       pThumbnailFactory,
                       0LL,
                       (tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (void **)&ppv->ptr_);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))CreateEmptyThumbnail)(
                       pThumbnailFactory,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       ppv);
  v15 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v36 = 93;
LABEL_35:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v36,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      v15);
    return (unsigned int)v15;
  }
  if ( backgroundOpacity > 0.0 )
  {
    Color = CImmersiveColor::GetColor(IMCLR_MultitaskingMTVScrollViewerBackground);
    p_spBackground = &this->_spBackground;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spBackground);
    ptr = p_spThumbnail->ptr_;
    v41 = &this->_spBackground;
    CreateSolidColorThumbnail = pThumbnailFactory->CreateSolidColorThumbnail;
    if ( (char *)CreateSolidColorThumbnail == (char *)CSwitchThumbnailFactory::CreateSolidColorThumbnail )
      SolidColorThumbnail = CSwitchThumbnailFactory::CreateSolidColorThumbnail(
                              pThumbnailFactory,
                              ptr,
                              Color,
                              (tagSIZE)0x100000001LL,
                              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                              (void **)&v41->ptr_);
    else
      SolidColorThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))CreateSolidColorThumbnail)(
                              pThumbnailFactory,
                              ptr,
                              Color,
                              0x100000001LL,
                              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                              v41);
    v15 = SolidColorThumbnail;
    if ( SolidColorThumbnail < 0 )
    {
      v36 = 98;
      goto LABEL_35;
    }
    v21 = (CDCompAbstractThumbnail *)p_spBackground->ptr_;
    SetOpacity = p_spBackground->ptr_->SetOpacity;
    if ( (char *)SetOpacity == (char *)CDCompAbstractThumbnail::SetOpacity )
      v23 = CDCompAbstractThumbnail::SetOpacity(v21, backgroundOpacity, None, 0LL);
    else
      v23 = ((__int64 (__fastcall *)(CDCompAbstractThumbnail *, HRESULT (__fastcall *)(CDCompAbstractThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *), _QWORD, _QWORD))SetOpacity)(
              v21,
              CDCompAbstractThumbnail::SetOpacity,
              0LL,
              0LL);
    v15 = v23;
    if ( v23 < 0 )
    {
      v36 = 99;
      goto LABEL_35;
    }
    v24 = CImmersiveColor::GetColor(IMCLR_MultitaskingMTVScrollViewerOutline);
    if ( HIBYTE(v24) )
    {
      v42[0] = 0;
      v42[1] = 0;
      v37 = p_spBackground->ptr_;
      innerFrame.color = v24;
      innerFrame.thickness = borderWidth;
      innerFrame.opacity = (float)HIBYTE(v24) / 255.0;
      v42[2] = 0;
      v15 = v37->SetFrame(v37, &innerFrame, (const DCompThumbnailFrameInfo *)v42);
      if ( v15 < 0 )
      {
        v36 = 109;
        goto LABEL_35;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spViewport);
  v25 = p_spThumbnail->ptr_;
  ppva = &this->_spViewport;
  v26 = pThumbnailFactory->CreateEmptyThumbnail;
  if ( (char *)v26 == (char *)CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v27 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            pThumbnailFactory,
            v25,
            (tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)&ppva->ptr_);
  else
    v27 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v26)(
            pThumbnailFactory,
            v25,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            ppva);
  v15 = v27;
  if ( v27 < 0 )
  {
    v36 = 112;
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spScrollVisual);
  v28 = this->_spViewport.ptr_;
  ppvb = &this->_spScrollVisual;
  v29 = pThumbnailFactory->CreateEmptyThumbnail;
  if ( (char *)v29 == (char *)CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v30 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            pThumbnailFactory,
            v28,
            (tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)&ppvb->ptr_);
  else
    v30 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v29)(
            pThumbnailFactory,
            v28,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            ppvb);
  v11 = v30;
  if ( v30 < 0 )
  {
    v35 = 113;
    goto LABEL_31;
  }
  AddChild = this->AddChild;
  if ( (char *)AddChild == (char *)CMultitaskingViewElementBase::AddChild )
    v32 = CMultitaskingViewElementBase::AddChild(this, pScrollableChild);
  else
    v32 = AddChild(this, pScrollableChild);
  v33 = v32;
  if ( v32 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x72u,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      v32);
  return v33;
}
