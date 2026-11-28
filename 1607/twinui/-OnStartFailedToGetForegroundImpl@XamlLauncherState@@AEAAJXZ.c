/*
 * XREFs of ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ @ 0x1803FE858
 * Callers:
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004FBD0 (-OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Inter.c)
 *     ?OnStartFailedToGetForeground@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1803FE820 (-OnStartFailedToGetForeground@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@She.c)
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ @ 0x1803FED18 (-TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ.c)
 * Callees:
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ @ 0x180052B98 (-LauncherCancelledDueToForeground@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$OnStartFailedToGetForeground@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x1803FDC98 (--$OnStartFailedToGetForeground@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTeleme.c)
 */

__int64 __fastcall XamlLauncherState::OnStartFailedToGetForegroundImpl(XamlLauncherState *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  int *v4; // rdi
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  _QWORD v11[40]; // [rsp+30h] [rbp-D0h] BYREF
  int pData; // [rsp+170h] [rbp+70h] BYREF
  XamlLauncherState *v13; // [rsp+178h] [rbp+78h]
  char v14; // [rsp+180h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x200000000000uLL) )
    TlgWrite(v3, &unk_180690855, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v13 = this;
  v4 = (int *)((char *)this + 56);
  pData = *((_DWORD *)this + 14);
  if ( pData == 15 )
  {
    StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 280, v11);
    StartWindowTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((StartWindowTelemetry::LauncherInvokeActivity *)v11);
    XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct StartWindowTelemetry::LauncherInvokeActivity *)v11);
    v8 = *((_QWORD *)this + 9);
    *v4 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, 7LL);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5AD,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v9);
      StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v11);
      goto LABEL_12;
    }
    StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v11);
LABEL_11:
    v7 = 0;
    goto LABEL_12;
  }
  if ( pData != 16 )
    goto LABEL_11;
  v5 = *((_QWORD *)this + 9);
  *v4 = 17;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 64LL))(v5, 7LL);
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_11;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B4,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v6);
LABEL_12:
  v14 = 0;
  StartWindowTelemetry::OnStartFailedToGetForeground<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &pData,
    v4);
  return v7;
}
