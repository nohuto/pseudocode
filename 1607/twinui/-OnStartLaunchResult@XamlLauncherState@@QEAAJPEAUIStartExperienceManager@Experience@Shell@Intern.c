/*
 * XREFs of ?OnStartLaunchResult@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@H@Z @ 0x1800FB2A0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x18018EC00 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_18018EC00.c)
 * Callees:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EE80 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?SetExistingEvent@@YAXPEBG@Z @ 0x180198350 (-SetExistingEvent@@YAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::OnStartLaunchResult(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        int a3)
{
  int v3; // esi
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int started; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v16[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v18; // [rsp+1A0h] [rbp+A0h]
  int v19; // [rsp+1A8h] [rbp+A8h]
  int v20; // [rsp+1ACh] [rbp+ACh]
  int *v21; // [rsp+1B0h] [rbp+B0h]
  int v22; // [rsp+1B8h] [rbp+B8h]
  int v23; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = *((_DWORD *)this + 14);
  if ( a3 < 0 )
  {
    SetExistingEvent(L"ShellStartReadyEvent");
    v9 = *((_DWORD *)this + 14);
    if ( v9 != 1 )
    {
      if ( v9 <= 2 )
        goto LABEL_3;
      if ( v9 > 4 )
      {
        if ( v9 == 15 )
        {
          *((_DWORD *)this + 14) = 0;
LABEL_16:
          StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 280, v16);
          XamlLauncherState::CompleteStartShowTelemetry(
            this,
            a3,
            (struct StartWindowTelemetry::LauncherInvokeActivity *)v16);
          StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v16);
          goto LABEL_3;
        }
        if ( v9 != 18 && (v9 <= 19 || v9 > 21) )
          goto LABEL_3;
      }
    }
    v10 = *((_QWORD *)this + 10);
    *((_DWORD *)this + 14) = 0;
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 88LL))(v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F3,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v11,
        cData);
    goto LABEL_16;
  }
  if ( *((_BYTE *)this + 950) )
  {
    started = XamlLauncherState::ShowStartView((__int64)this + 16, 1u, 4);
    if ( started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x61A,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)started,
        cData);
    *((_BYTE *)this + 950) = 0;
  }
LABEL_3:
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v20 = 0;
    v23 = 0;
    v18 = &v14;
    v15 = *((_DWORD *)this + 14);
    v21 = &v15;
    v14 = v3;
    v19 = 4;
    v22 = 4;
    TlgWrite(v7, &unk_1806904F8, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
