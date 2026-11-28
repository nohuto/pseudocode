/*
 * XREFs of ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1804216B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006AC68 (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D73D0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041EDA8 (--$Start@$$V@UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F0F0 (--1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall MsaWindowManagerImpl::UnsubscribeFromServices(
        MsaWindowManagerImpl *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v15[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v14[1] = -2LL;
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::Start<>((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)v15);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
         &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 56LL))(v13, *((_QWORD *)this + 13));
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 97LL;
      goto LABEL_5;
    }
    v14[0] = 0LL;
    v7 = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
           (_QWORD *)this + 14,
           v14);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 101LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
      goto LABEL_19;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14[0] + 32LL))(v14[0], *((unsigned int *)this + 30));
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 103LL;
      goto LABEL_10;
    }
    *((_DWORD *)this + 30) = 0;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_AppCrusher,
           &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
           &v12);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, *((unsigned int *)this + 31));
      v5 = v9;
      if ( v9 >= 0 )
      {
        *((_DWORD *)this + 31) = 0;
        MsaWindowManagerImpl::_CleanAndRemoveAllViews((MsaWindowManagerImpl *)((char *)this - 32));
        wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v15);
        v5 = 0;
        goto LABEL_17;
      }
      v10 = 110LL;
    }
    else
    {
      v10 = 109LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    goto LABEL_18;
  }
  v6 = 94LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
  MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::~UnsubscribeFromServicesActivity((MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity *)v15);
  return v5;
}
