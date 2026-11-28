/*
 * XREFs of ?SubscribeToServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D1130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ?RegisterForFrameEvents@FrameFactory@@UEAAJPEAUIApplicationFrameEventHandler@@PEAK@Z @ 0x1800D1E10 (-RegisterForFrameEvents@FrameFactory@@UEAAJPEAUIApplicationFrameEventHandler@@PEAK@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VModalWindowExperienceManager@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIViewEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@01@PEAVModalWindowExperienceManager@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@56789@@Z@Z @ 0x1800D397C (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell_ea_1800D397C.c)
 *     ??1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1800D61D4 (--1SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D7150 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800E2DE0 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180177630 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop_ea_180177630.c)
 *     ??$Start@$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@SA?AV01@XZ @ 0x1801A5468 (--$Start@$$V@SubscribeToServicesActivity@ModalExperienceManagerTelemetry@@SA-AV01@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::SubscribeToServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v9; // eax
  char *v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  HDPA *v14; // rbx
  char *v15; // r14
  __int64 (__fastcall *v16)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  struct IApplicationFrameEventHandler *v18; // rdx
  FrameFactory *v19; // rcx
  unsigned int *v20; // r8
  __int64 (__fastcall *v21)(FrameFactory *__hidden, struct IApplicationFrameEventHandler *, unsigned int *); // rax
  int v22; // eax
  struct IImmersiveLayoutChanges *v23; // r8
  CLayoutManager *v24; // rcx
  unsigned int *v25; // r9
  __int64 (__fastcall *v26)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // rax
  int v27; // eax
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  int v33; // [rsp+28h] [rbp-E0h]
  IUnknown *v34; // [rsp+28h] [rbp-E0h]
  HDPA *v35; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v36; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h]
  _OWORD v38[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v39[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v37 = -2LL;
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::Start<>((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v39);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 21, (__int64)a2);
  v4 = *((_QWORD *)this + 21);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 20);
  v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
         (char *)this + 160);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v33);
    goto LABEL_25;
  }
  *(_QWORD *)&v36 = ModalWindowExperienceManager::_OnViewEvent;
  DWORD2(v36) = 0;
  v38[0] = v36;
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,ModalWindowExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>(
    &v36,
    (char *)this - 40,
    v38);
  v7 = *((_QWORD *)this + 20);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v38,
    *((const unsigned __int16 **)this + 17));
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL);
  v34 = (IUnknown *)((char *)this + 144);
  if ( (char *)v8 == (char *)ViewEventDispatcher::RegisterForViewEvents )
    v9 = ViewEventDispatcher::RegisterForViewEvents(v7, v36, 0, v38[0], (__int64)v34);
  else
    v9 = v8(v7, v36, 0LL, *(_QWORD *)&v38[0]);
  v6 = v9;
  if ( v9 < 0 )
  {
    v29 = (unsigned int)v9;
    v30 = 525LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v29,
      (int)v34);
    goto LABEL_24;
  }
  v10 = (char *)this + 304;
  v11 = *((_QWORD *)this + 38);
  if ( v11 )
  {
    *(_QWORD *)v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
          (char *)this + 304);
  v6 = v12;
  if ( v12 < 0 )
  {
    v29 = (unsigned int)v12;
    v30 = 527LL;
    goto LABEL_31;
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, HDPA **))a2->QueryService)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v35);
  v6 = v13;
  if ( v13 < 0 )
  {
    v31 = (unsigned int)v13;
    v32 = 533LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v31,
      (int)v34);
    goto LABEL_23;
  }
  v14 = v35;
  v15 = (char *)this + 184;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
  v16 = (__int64 (__fastcall *)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))*((_QWORD *)*v14 + 9);
  v34 = (IUnknown *)((char *)this + 184);
  if ( v16 == CImmersiveMonitorManager::QueryService )
    Service = CImmersiveMonitorManager::QueryService(
                v14,
                0LL,
                (const struct _GUID *)&SID_ImmersiveLayout,
                &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                v34);
  else
    Service = ((__int64 (__fastcall *)(HDPA *, _QWORD, SID *, GUID *))v16)(
                v14,
                0LL,
                &SID_ImmersiveLayout,
                &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c);
  v6 = Service;
  if ( Service < 0 )
  {
    v32 = 534LL;
LABEL_40:
    v31 = v6;
    goto LABEL_41;
  }
  if ( this == (ModalWindowExperienceManager *)40 )
    v18 = 0LL;
  else
    v18 = (ModalWindowExperienceManager *)((char *)this + 72);
  v19 = *(FrameFactory **)v10;
  v20 = (unsigned int *)((char *)this + 152);
  v21 = *(__int64 (__fastcall **)(FrameFactory *__hidden, struct IApplicationFrameEventHandler *, unsigned int *))(**(_QWORD **)v10 + 40LL);
  if ( v21 == FrameFactory::RegisterForFrameEvents )
    v22 = FrameFactory::RegisterForFrameEvents(v19, v18, v20);
  else
    v22 = v21(v19, v18, v20);
  v6 = v22;
  if ( v22 < 0 )
  {
    v32 = 536LL;
    goto LABEL_40;
  }
  if ( this == (ModalWindowExperienceManager *)40 )
    v23 = 0LL;
  else
    v23 = (ModalWindowExperienceManager *)((char *)this + 80);
  v24 = *(CLayoutManager **)v15;
  v25 = (unsigned int *)((char *)this + 156);
  v26 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(**(_QWORD **)v15 + 40LL);
  if ( v26 == CLayoutManager::RegisterForLayoutChanges )
    v27 = CLayoutManager::RegisterForLayoutChanges(v24, 0xAu, v23, v25);
  else
    v27 = v26(v24, 10u, v23, v25);
  v6 = v27;
  if ( v27 < 0 )
  {
    v32 = 539LL;
    goto LABEL_40;
  }
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v39);
  v6 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::InternalRelease(&v36);
LABEL_25:
  ModalExperienceManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((ModalExperienceManagerTelemetry::SubscribeToServicesActivity *)v39);
  return v6;
}
