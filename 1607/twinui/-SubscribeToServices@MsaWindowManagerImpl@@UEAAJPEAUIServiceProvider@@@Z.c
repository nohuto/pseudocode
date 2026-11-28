/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D3F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006AC68 (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VMsaWindowManagerImpl@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIViewEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@01@PEAVMsaWindowManagerImpl@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@56789@@Z@Z @ 0x1800D3B34 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell_ea_1800D3B34.c)
 *     ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D3E3C (-_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x1800D4FE0 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     ??$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x1800D54E0 (--$Start@$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800D6788 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D73D0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180156D38 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180177630 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop_ea_180177630.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(MsaWindowManagerImpl *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct IMultitaskingViewVisibilityNotification *v6; // rdx
  unsigned int *v7; // r8
  __int64 (__fastcall *v8)(MultitaskingViewVisibilityService *__hidden, struct IMultitaskingViewVisibilityNotification *, unsigned int *); // rax
  int v9; // eax
  int v10; // eax
  struct IUnknown *v11; // rdx
  unsigned int *v12; // r8
  __int64 (__fastcall *v13)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v14; // eax
  int v15; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *v16; // rbx
  __int64 v17; // r9
  __int64 (__fastcall *v18)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, _QWORD, _QWORD, __int64); // rax
  int v19; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // [rsp+28h] [rbp-E0h]
  char *v26; // [rsp+28h] [rbp-E0h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *v27; // [rsp+38h] [rbp-D0h] BYREF
  MultitaskingViewVisibilityService *v28; // [rsp+40h] [rbp-C8h] BYREF
  CImmersiveMonitorManager *v29; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  HSTRING string[5]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v33[320]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v31 = -2LL;
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::Start<>(v33);
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, MultitaskingViewVisibilityService **))a2->QueryService)(
         a2,
         &SID_AppCrusher,
         &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
         &v28);
  v5 = v4;
  if ( v4 < 0 )
  {
    v21 = 58LL;
LABEL_28:
    v22 = (unsigned int)v4;
    goto LABEL_29;
  }
  if ( this == (MsaWindowManagerImpl *)32 )
    v6 = 0LL;
  else
    v6 = (MsaWindowManagerImpl *)((char *)this + 48);
  v7 = (unsigned int *)((char *)this + 124);
  v8 = *(__int64 (__fastcall **)(MultitaskingViewVisibilityService *__hidden, struct IMultitaskingViewVisibilityNotification *, unsigned int *))(*(_QWORD *)v28 + 24LL);
  if ( v8 == MultitaskingViewVisibilityService::Register )
    v9 = MultitaskingViewVisibilityService::Register(v28, v6, v7);
  else
    v9 = v8(v28, v6, v7);
  v5 = v9;
  if ( v9 < 0 )
  {
    v22 = (unsigned int)v9;
    v21 = 59LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v22,
      v25);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v21 = 62LL;
    goto LABEL_28;
  }
  v29 = 0LL;
  v10 = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
          (_QWORD *)this + 14,
          (__int64 *)&v29);
  v5 = v10;
  if ( v10 < 0 )
  {
    v23 = (unsigned int)v10;
    v24 = 66LL;
  }
  else
  {
    if ( this == (MsaWindowManagerImpl *)32 )
      v11 = 0LL;
    else
      v11 = (struct IUnknown *)((char *)this + 56);
    v12 = (unsigned int *)((char *)this + 120);
    v13 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v29 + 24LL);
    if ( v13 == CImmersiveMonitorManager::Register )
      v14 = CImmersiveMonitorManager::Register(v29, v11, v12);
    else
      v14 = v13(v29, v11, v12);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v27);
      v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher **))a2->QueryService)(
              a2,
              &SID_ViewEventDispatcher,
              &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
              &v27);
      v5 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)(unsigned int)v15,
          v25);
      }
      else
      {
        *(_QWORD *)&v30 = MsaWindowManagerImpl::_OnViewEvent;
        DWORD2(v30) = 0;
        *(_OWORD *)&string[1] = v30;
        Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,MsaWindowManagerImpl,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>(
          (volatile int **)&v30,
          (__int64)this - 32);
        v16 = v27;
        v17 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                           &string[1],
                           L"Windows.Internal.ShellExperience.AnnotationWindow");
        v18 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, _QWORD, _QWORD, __int64))(*(_QWORD *)v16 + 48LL);
        v26 = (char *)this + 104;
        if ( (char *)v18 == (char *)ViewEventDispatcher::RegisterForViewEvents )
          v19 = ViewEventDispatcher::RegisterForViewEvents((_DWORD)v16, v30, 0, v17, (__int64)v26);
        else
          v19 = v18(v16, v30, 0LL, v17);
        v5 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4F,
            (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)(unsigned int)v19,
            (int)v26);
        }
        else
        {
          MsaWindowManagerImpl::_RecoverViewsAfterCrash(
            (MsaWindowManagerImpl *)((char *)this - 32),
            (__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, GUID *, ViewEventDispatcher **))v27);
          wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v33);
          v5 = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::InternalRelease(&v30);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v27);
      goto LABEL_21;
    }
    v23 = (unsigned int)v14;
    v24 = 68LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v23,
    v25);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v33);
  return v5;
}
