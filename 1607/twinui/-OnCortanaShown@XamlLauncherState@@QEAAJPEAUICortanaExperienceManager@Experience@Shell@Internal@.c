/*
 * XREFs of ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18004FFE0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180052500 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180052500.c)
 * Callees:
 *     ??$OnCortanaShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18003E23C (--$OnCortanaShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4I.c)
 *     ?Uncloak@CCortanaExperienceManager@@UEAAJXZ @ 0x18004E630 (-Uncloak@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?OnCortanaWithoutStartShowing@XamlLauncher@@UEAAXXZ @ 0x18004E900 (-OnCortanaWithoutStartShowing@XamlLauncher@@UEAAXXZ.c)
 *     ?OnDeviceUnlockedWithLauncherAndCortanaShowing@XamlLauncher@@UEAAXXZ @ 0x18004E920 (-OnDeviceUnlockedWithLauncherAndCortanaShowing@XamlLauncher@@UEAAXXZ.c)
 *     ?OnLauncherShow@XamlLauncher@@UEAAXXZ @ 0x18004E9A0 (-OnLauncherShow@XamlLauncher@@UEAAXXZ.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x18004FA28 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?ProcessCortanaShownEventArgs@XamlLauncherState@@AEAAJPEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18004FF20 (-ProcessCortanaShownEventArgs@XamlLauncherState@@AEAAJPEAUICortanaShownEventArgs@Experience@Shel.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x180050710 (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ?CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18005072C (-CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180050BC0 (--1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180050C3C (-TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180051094 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x180051C60 (-Uncloak@CStartExperienceManager@@UEAAJXZ.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaShown(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  int *v3; // r15
  __int64 v6; // r8
  XamlLauncher *v7; // rcx
  void (*v8)(void); // rax
  HSTRING *v9; // rcx
  int v10; // eax
  int v11; // esi
  int v12; // eax
  unsigned int v13; // r14d
  HWND WindowW; // rax
  LPARAM v15; // rdi
  unsigned int v16; // ebx
  XamlLauncher *v18; // rcx
  bool v19; // r12
  void (*v20)(void); // rax
  CStartExperienceManager *v21; // rcx
  __int64 (*v22)(void); // rax
  int v23; // eax
  HSTRING *v24; // rcx
  int v25; // eax
  ImmersiveMonitorHelper **v26; // rcx
  void (*v27)(void); // rax
  int v28; // eax
  HWND v29; // rax
  LPARAM v30; // rsi
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v35; // [rsp+30h] [rbp-D0h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v37; // [rsp+50h] [rbp-B0h]
  _BYTE v38[320]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *(_QWORD *)&v34[2] = this;
  v3 = (int *)((char *)this + 56);
  v34[0] = *((_DWORD *)this + 14);
  XamlLauncherState::CancelCortanaReadinessCutoff(this);
  if ( *v3 == 1 )
    goto LABEL_48;
  if ( *v3 != 2 )
  {
    if ( *v3 == 6 )
    {
      StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread((char *)this + 592, v38, v6);
      v7 = (XamlLauncher *)*((_QWORD *)this + 15);
      v8 = *(void (**)(void))(*(_QWORD *)v7 + 48LL);
      if ( (char *)v8 == (char *)XamlLauncher::OnCortanaWithoutStartShowing )
        XamlLauncher::OnCortanaWithoutStartShowing(v7);
      else
        v8();
      v9 = (HSTRING *)*((_QWORD *)this + 10);
      if ( *((__int64 (__fastcall **)(HSTRING *))*v9 + 18) == CCortanaExperienceManager::Uncloak )
        v10 = CCortanaExperienceManager::Uncloak(v9);
      else
        v10 = (*((__int64 (__fastcall **)(HSTRING *))*v9 + 18))(v9);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x649,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v10,
          v34[0]);
      *v3 = 7;
      v12 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      v13 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x64B,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v12,
          v34[0]);
      WindowW = hWnd;
      v15 = *((_QWORD *)this + 119);
      if ( v11 < 0 )
        v13 = v11;
      if ( !hWnd )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        hWnd = WindowW;
      }
      PostMessageW(WindowW, 0x5CBu, 1uLL, v15);
      XamlLauncherState::CancelCortanaTelemetryTimeout(this);
      wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v38,
        v13);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity((StartWindowTelemetry::CortanaLauncherInvokeActivity *)v38);
      goto LABEL_17;
    }
    if ( *v3 != 18 )
    {
      if ( *v3 != 19 )
        goto LABEL_17;
      goto LABEL_19;
    }
LABEL_48:
    v32 = 20;
    if ( *v3 == 1 )
      v32 = 3;
    *v3 = v32;
    v33 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
    if ( v33 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x62D,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v33,
        v34[0]);
    goto LABEL_17;
  }
LABEL_19:
  StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((char *)this + 280, v38);
  v18 = (XamlLauncher *)*((_QWORD *)this + 15);
  v19 = *v3 == 19;
  v20 = *(void (**)(void))(*(_QWORD *)v18 + 40LL);
  if ( (char *)v20 == (char *)XamlLauncher::OnDeviceUnlockedWithLauncherAndCortanaShowing )
    XamlLauncher::OnDeviceUnlockedWithLauncherAndCortanaShowing(v18);
  else
    v20();
  v21 = (CStartExperienceManager *)*((_QWORD *)this + 9);
  v22 = *(__int64 (**)(void))(*(_QWORD *)v21 + 144LL);
  if ( (char *)v22 == (char *)CStartExperienceManager::Uncloak )
    v23 = CStartExperienceManager::Uncloak(v21);
  else
    v23 = v22();
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x636,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v23,
      v34[0]);
  v24 = (HSTRING *)*((_QWORD *)this + 10);
  if ( *((__int64 (__fastcall **)(HSTRING *))*v24 + 18) == CCortanaExperienceManager::Uncloak )
    v25 = CCortanaExperienceManager::Uncloak(v24);
  else
    v25 = (*((__int64 (__fastcall **)(HSTRING *))*v24 + 18))(v24);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x637,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v25,
      v34[0]);
  v26 = (ImmersiveMonitorHelper **)*((_QWORD *)this + 15);
  *v3 = 5;
  v27 = (void (*)(void))*((_QWORD *)*v26 + 3);
  if ( (char *)v27 == (char *)XamlLauncher::OnLauncherShow )
    XamlLauncher::OnLauncherShow(v26);
  else
    v27();
  v28 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
  if ( v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x63A,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v28,
      v34[0]);
  v29 = hWnd;
  v30 = *((_QWORD *)this + 119);
  if ( !hWnd )
  {
    v29 = FindWindowW(L"Shell_TrayWnd", 0LL);
    hWnd = v29;
  }
  PostMessageW(v29, 0x5CBu, 1uLL, v30);
  XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct StartWindowTelemetry::LauncherInvokeActivity *)v38);
  if ( v19 )
  {
    v37 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      (PCWSTR)L"StartMode=AppTransition",
      0x18u,
      0x17u);
    v31 = XamlLauncherState::ShowCortanaFromOpenStart(this, v37);
    v16 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63F,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v31,
        v34[0]);
      StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v38);
      goto LABEL_18;
    }
  }
  StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v38);
LABEL_17:
  v16 = 0;
LABEL_18:
  v35 = 0;
  StartWindowTelemetry::OnCortanaShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v34,
    v3);
  return v16;
}
