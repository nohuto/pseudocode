/*
 * XREFs of ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800FD1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z @ 0x1800FA370 (-Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Window.c)
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FCC74 (-InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experi.c)
 *     ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FD0B4 (-InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Exper.c)
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800FD3AC (-InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experien.c)
 *     ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800FD5E0 (-QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801290B8 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180129160 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??$QueueTask@V_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_@@@Z @ 0x1801668D8 (--$QueueTask@V_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 *     ?StartActivity@PerformDelayedInitialization@StartWindowTelemetry@@QEAAXXZ @ 0x18019F4F4 (-StartActivity@PerformDelayedInitialization@StartWindowTelemetry@@QEAAXXZ.c)
 *     ??1PerformDelayedInitialization@StartWindowTelemetry@@QEAA@XZ @ 0x18019F5A4 (--1PerformDelayedInitialization@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1801A6094 (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::PerformDelayedInitialization(XamlLauncher *this)
{
  PerSessionState *v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  int Service; // eax
  int started; // eax
  int v7; // eax
  int v8; // eax
  struct IUnknown *v9; // rcx
  struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *v10; // r8
  struct Windows::Internal::Shell::Experience::IStartExperienceManager *v11; // rdx
  XamlLauncherState *v12; // rcx
  __int64 (__fastcall *v13)(XamlLauncherState *, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IRealmActivationHistory *, struct IUnknown *); // rax
  int v14; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+28h] [rbp-E0h]
  struct IUnknown *v19; // [rsp+28h] [rbp-E0h]
  struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v20; // [rsp+48h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<CommonStartTelemetryLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v22);
  v22[0] = &StartWindowTelemetry::PerformDelayedInitialization::`vftable';
  StartWindowTelemetry::PerformDelayedInitialization::StartActivity((StartWindowTelemetry::PerformDelayedInitialization *)v22);
  LOBYTE(v2) = (unsigned int)IsStartScreenFilterEnabled() != 0;
  *((_BYTE *)this + 188) = (_BYTE)v2;
  if ( !PerSessionState::HasLoginCompleted(v2) )
    SetWinEventHook(0x20u, 0x20u, 0LL, XamlLauncher::s_LauncherDesktopSwitchEventProc, 0, 0, 0);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(
         *((IUnknown **)this - 6),
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &ppvOut);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EC,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3,
      v18);
    goto LABEL_15;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Service = XamlLauncher::QueryService(
              (XamlLauncher *)((char *)this - 8),
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&v20);
  v4 = Service;
  if ( Service < 0 )
  {
    v16 = (unsigned int)Service;
    v17 = 497LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v16,
      v18);
    goto LABEL_14;
  }
  started = XamlLauncher::InitializeStartExperienceManager((XamlLauncher *)((char *)this - 56), v20);
  v4 = started;
  if ( started < 0 )
  {
    v16 = (unsigned int)started;
    v17 = 499LL;
    goto LABEL_24;
  }
  v7 = XamlLauncher::InitializeCortanaExperienceManager((XamlLauncher *)((char *)this - 56), v20);
  v4 = v7;
  if ( v7 < 0 )
  {
    v16 = (unsigned int)v7;
    v17 = 502LL;
    goto LABEL_24;
  }
  v8 = XamlLauncher::InitializeJumpViewExperienceManager((XamlLauncher *)((char *)this - 56), v20);
  v4 = v8;
  if ( v8 < 0 )
  {
    v16 = (unsigned int)v8;
    v17 = 505LL;
    goto LABEL_24;
  }
  if ( this == (XamlLauncher *)56 )
    v9 = 0LL;
  else
    v9 = (struct IUnknown *)((char *)this + 16);
  v10 = (struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *)*((_QWORD *)this + 5);
  v11 = (struct Windows::Internal::Shell::Experience::IStartExperienceManager *)*((_QWORD *)this + 4);
  v19 = v9;
  v12 = (XamlLauncherState *)*((_QWORD *)this + 26);
  v13 = *(__int64 (__fastcall **)(XamlLauncherState *, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct IRealmActivationHistory *, struct IUnknown *))(*(_QWORD *)v12 + 24LL);
  if ( v13 == XamlLauncherState::Initialize )
    v14 = XamlLauncherState::Initialize(v12, v11, v10, (struct IRealmActivationHistory *)ppvOut, v19);
  else
    v14 = v13(v12, v11, v10, (struct IRealmActivationHistory *)ppvOut, v19);
  v4 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 507LL;
    goto LABEL_24;
  }
  Windows::Internal::ComTaskPool::QueueTask<_lambda_1ae2f5ecedc733f1f0df1bb4644bb634_>();
  wil::ActivityBase<CommonStartTelemetryLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
  v4 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
LABEL_15:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  StartWindowTelemetry::PerformDelayedInitialization::~PerformDelayedInitialization((StartWindowTelemetry::PerformDelayedInitialization *)v22);
  return v4;
}
