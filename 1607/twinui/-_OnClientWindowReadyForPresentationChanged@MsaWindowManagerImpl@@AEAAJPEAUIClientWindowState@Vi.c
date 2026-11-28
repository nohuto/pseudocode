/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@MsaWindowManagerImpl@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180422360
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D73D0 (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18041ED70 (--$Start@$$V@PresentationChangeActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18041F0C4 (--1PresentationChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::_OnClientWindowReadyForPresentationChanged(
        MsaWindowManagerImpl *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v12[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v11[1] = -2LL;
  MSAWindowManagerTelemetry::PresentationChangeActivity::Start<>((MSAWindowManagerTelemetry::PresentationChangeActivity *)v12);
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, __int64 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v10) >= 0 )
  {
    if ( (_BYTE)v10 )
    {
      v11[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
             a2,
             &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
             v11) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
        v7 = (**(__int64 (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *))a2)(
               a2,
               &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
               v11);
        v8 = 178LL;
LABEL_8:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v7);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
        goto LABEL_11;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 24LL))(v11[0], 0LL) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 24LL))(v11[0], 0LL);
        v8 = 180LL;
        goto LABEL_8;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v11);
    }
    wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v12);
    goto LABEL_11;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, __int64 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v10);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0xAB,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v6);
LABEL_11:
  MSAWindowManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity((MSAWindowManagerTelemetry::PresentationChangeActivity *)v12);
  return 0LL;
}
