/*
 * XREFs of ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1800502D0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18003CC80 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Expe.c)
 * Callees:
 *     ??$OnStartShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x1800437F8 (--$OnStartShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4Int.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x18004FA28 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x180050710 (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ?BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x1800507A8 (-BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ @ 0x1803FED18 (-TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnStartShown(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v4; // rsi
  int v5; // ecx
  int v6; // eax
  bool v7; // zf
  unsigned int v8; // ebx
  bool v10; // r15
  bool v11; // r14
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  HWND WindowW; // rax
  LPARAM v18; // r14
  int v19; // eax
  int v20; // eax
  int v21[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v22; // [rsp+30h] [rbp-D0h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-B0h]
  _BYTE v25[320]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = (int *)((char *)this + 56);
  v5 = *((_DWORD *)this + 14);
  v21[0] = v5;
  *(_QWORD *)&v21[2] = this;
  if ( v5 != 1 )
  {
    if ( v5 > 2 )
    {
      if ( v5 <= 4 )
        goto LABEL_18;
      if ( v5 == 15 )
      {
        StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((char *)this + 280, v25);
        v12 = *((_QWORD *)this + 9);
        *v4 = 16;
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 144LL))(v12);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4D9,
            (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v13,
            v21[0]);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15));
        XamlLauncherState::CompleteStartShowTelemetry(
          this,
          0,
          (struct StartWindowTelemetry::LauncherInvokeActivity *)v25);
LABEL_24:
        StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v25);
        goto LABEL_9;
      }
      if ( v5 == 18 )
        goto LABEL_2;
      if ( v5 > 19 && v5 <= 21 )
      {
LABEL_18:
        v10 = (unsigned int)(v5 - 20) <= 1;
        v11 = v5 == 3 || v5 == 20;
        StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((char *)this + 280, v25);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 40LL))(*((_QWORD *)this + 15));
        v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 144LL))(*((_QWORD *)this + 9));
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4EA,
            (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v14,
            v21[0]);
        v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 144LL))(*((_QWORD *)this + 10));
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4EB,
            (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v15,
            v21[0]);
        v16 = *((_QWORD *)this + 15);
        *v4 = 5;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
        if ( v11 )
        {
          WindowW = hWnd;
          v18 = *((_QWORD *)this + 119);
          if ( !hWnd )
          {
            WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
            hWnd = WindowW;
          }
          PostMessageW(WindowW, 0x5CBu, 1uLL, v18);
        }
        XamlLauncherState::CompleteStartShowTelemetry(
          this,
          0,
          (struct StartWindowTelemetry::LauncherInvokeActivity *)v25);
        if ( v10 )
        {
          v24 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            (PCWSTR)L"StartMode=AppTransition",
            0x18u,
            0x17u);
          v19 = XamlLauncherState::ShowCortanaFromOpenStart(this, v24);
          v8 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4F5,
              (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
              (const char *)(unsigned int)v19,
              v21[0]);
            StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v25);
            goto LABEL_10;
          }
        }
        goto LABEL_24;
      }
    }
    *((_BYTE *)this + 948) = 1;
    XamlLauncherState::CancelCortanaReadinessCutoff(this);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 64LL))(*((_QWORD *)this + 9), 7LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10));
    *v4 = 0;
    goto LABEL_9;
  }
LABEL_2:
  v6 = 19;
  if ( v5 == 1 )
    v6 = 2;
  v7 = *((_BYTE *)this + 944) == 0;
  *v4 = v6;
  if ( !v7 )
  {
    if ( !*((_BYTE *)this + 945) )
    {
      *((_BYTE *)this + 944) = 0;
      XamlLauncherState::BeginCortanaReadinessCutoff(this);
      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 72LL))(
              *((_QWORD *)this + 10),
              (unsigned __int8)(*((_BYTE *)this + 276) & 4) >> 2);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4C8,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v20,
          v21[0]);
      goto LABEL_9;
    }
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 945) || *((_BYTE *)this + 946) || *((_BYTE *)this + 947) )
  {
LABEL_11:
    XamlLauncherState::TryToCompleteStartShowWithoutCortana(this);
    goto LABEL_9;
  }
  XamlLauncherState::BeginCortanaReadinessCutoff(this);
LABEL_9:
  v8 = 0;
LABEL_10:
  v22 = 0;
  StartWindowTelemetry::OnStartShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v21,
    v4);
  return v8;
}
