/*
 * XREFs of ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x180142CB0
 * Callers:
 *     ??$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewer@@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18018FED8 (--$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800A1850 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5B90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_1800A5B90.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AA780 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD5D0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD990 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::RuntimeClassInitialize(
        CMultitaskingViewElementBase *a1,
        _OWORD *a2,
        double a3,
        int a4,
        int a5,
        struct IMultitaskingViewElement *a6,
        CSwitchThumbnailFactory *a7)
{
  _QWORD *v7; // rdi
  __int64 (__fastcall *v9)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  unsigned int v11; // edi
  struct IDCompThumbnail **v12; // r13
  __int64 (__fastcall *v13)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int EmptyThumbnail; // eax
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // esi
  __int64 *v18; // r15
  struct IDCompThumbnail *v19; // rdx
  __int64 (__fastcall *v20)(struct ISwitchThumbnailDeviceManager **, struct IDCompThumbnail *, unsigned int, struct tagSIZE, const struct _GUID *, void **); // rax
  int SolidColorThumbnail; // eax
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(__int64, __int64, __int64, __int64); // rax
  int v24; // eax
  unsigned int v25; // eax
  struct IDCompThumbnail *v26; // rdx
  __int64 (__fastcall *v27)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int v28; // eax
  struct IDCompThumbnail *v29; // rdx
  __int64 (__fastcall *v30)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rax
  int v31; // eax
  __int64 (__fastcall *v32)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rax
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned __int64 v38; // r9
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // [rsp+40h] [rbp-30h] BYREF
  int v42; // [rsp+48h] [rbp-28h]
  _DWORD v43[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v7 = (_QWORD *)((char *)a1 + 240);
  *(_OWORD *)((char *)a1 + 264) = *a2;
  *((_DWORD *)a1 + 70) = a5;
  *((double *)a1 + 32) = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 30);
  v9 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))a6;
  if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)a6,
                  &GUID_6cc9c6d0_4a89_4c45_b4ac_86d9abb85a2a,
                  v7);
  else
    Interface = v9((__int64)a6, &GUID_6cc9c6d0_4a89_4c45_b4ac_86d9abb85a2a, v7);
  v11 = Interface;
  if ( Interface < 0 )
  {
    v36 = 86LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)v11);
    return v11;
  }
  v12 = (struct IDCompThumbnail **)((char *)a1 + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 10);
  v13 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 112LL);
  if ( v13 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       a7,
                       0LL,
                       (struct tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (void **)a1 + 10);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *))v13)(
                       a7,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v15 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v37 = 93LL;
LABEL_35:
    v38 = v15;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)v38);
    return v15;
  }
  if ( a3 > 0.0 )
  {
    CImmersiveColor::GetColor(172LL);
    v17 = v16;
    v18 = (__int64 *)((char *)a1 + 232);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 29);
    v19 = *v12;
    v20 = *(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager **, struct IDCompThumbnail *, unsigned int, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 96LL);
    if ( v20 == CSwitchThumbnailFactory::CreateSolidColorThumbnail )
      SolidColorThumbnail = CSwitchThumbnailFactory::CreateSolidColorThumbnail(
                              (struct ISwitchThumbnailDeviceManager **)a7,
                              v19,
                              v17,
                              (struct tagSIZE)0x100000001LL,
                              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                              (void **)a1 + 29);
    else
      SolidColorThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, _QWORD, __int64))v20)(
                              a7,
                              v19,
                              v17,
                              0x100000001LL);
    v15 = SolidColorThumbnail;
    if ( SolidColorThumbnail < 0 )
    {
      v37 = 98LL;
      goto LABEL_35;
    }
    v22 = *v18;
    v23 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)*v18 + 32LL);
    if ( v23 == CDCompAbstractThumbnail::SetOpacity )
      v24 = CDCompAbstractThumbnail::SetOpacity(v22, (__int64)CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
    else
      v24 = v23(v22, (__int64)CDCompAbstractThumbnail::SetOpacity, 0LL, 0LL);
    v15 = v24;
    if ( v24 < 0 )
    {
      v37 = 99LL;
      goto LABEL_35;
    }
    CImmersiveColor::GetColor(1154LL);
    if ( HIBYTE(v25) )
    {
      v39 = *v18;
      v43[1] = v25;
      v43[0] = a4;
      v41 = 0LL;
      *(float *)&v43[2] = (float)HIBYTE(v25) / 255.0;
      v42 = 0;
      v40 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v39 + 208LL))(v39, v43, &v41);
      v15 = v40;
      if ( v40 < 0 )
      {
        v38 = (unsigned int)v40;
        v37 = 109LL;
        goto LABEL_36;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 28);
  v26 = *v12;
  v27 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 112LL);
  if ( v27 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v28 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            a7,
            v26,
            (struct tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)a1 + 28);
  else
    v28 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *))v27)(
            a7,
            v26,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v15 = v28;
  if ( v28 < 0 )
  {
    v37 = 112LL;
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 27);
  v29 = (struct IDCompThumbnail *)*((_QWORD *)a1 + 28);
  v30 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 112LL);
  if ( v30 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v31 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            a7,
            v29,
            (struct tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)a1 + 27);
  else
    v31 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *))v30)(
            a7,
            v29,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc);
  v11 = v31;
  if ( v31 < 0 )
  {
    v36 = 113LL;
    goto LABEL_31;
  }
  v32 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)a1 + 64LL);
  if ( v32 == CMultitaskingViewElementBase::AddChild )
    v33 = CMultitaskingViewElementBase::AddChild(a1, a6);
  else
    v33 = v32(a1, a6);
  v34 = v33;
  if ( v33 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      (const char *)(unsigned int)v33);
  return v34;
}
