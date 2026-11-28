/*
 * XREFs of ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x180050A6C
 * Callers:
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z @ 0x1800FAFD0 (-OnMessage@XamlLauncherState@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x180050710 (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180050BC0 (--1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180050C3C (-TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowTelemetry@@J@Z @ 0x18026FBA8 (-CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowT.c)
 *     ?LauncherCancelledDueToLock@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ @ 0x1803FE4FC (-LauncherCancelledDueToLock@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnSessionBecameIdle(XamlLauncherState *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // esi
  int cData; // [rsp+28h] [rbp-E0h]
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE v16[320]; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v18; // [rsp+1A8h] [rbp+A0h]
  int v19; // [rsp+1B0h] [rbp+A8h]
  int v20; // [rsp+1B4h] [rbp+ACh]
  int *v21; // [rsp+1B8h] [rbp+B0h]
  int v22; // [rsp+1C0h] [rbp+B8h]
  int v23; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v3 = *((_DWORD *)this + 14);
  *((_BYTE *)this + 951) = 1;
  if ( v3 <= 0 )
    goto LABEL_2;
  if ( v3 <= 4 )
    goto LABEL_11;
  if ( v3 != 6 )
  {
    if ( v3 != 15 && (v3 <= 17 || v3 > 21) )
      goto LABEL_2;
LABEL_11:
    StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((char *)this + 280, v16);
    StartWindowTelemetry::LauncherInvokeActivity::LauncherCancelledDueToLock((StartWindowTelemetry::LauncherInvokeActivity *)v16);
    *((_DWORD *)this + 14) = 0;
    XamlLauncherState::CancelCortanaReadinessCutoff(this);
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 64LL))(*((_QWORD *)this + 9), 7LL);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x170,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v8,
        cData);
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x171,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v9,
        cData);
    XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct StartWindowTelemetry::LauncherInvokeActivity *)v16);
    StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v16);
    goto LABEL_2;
  }
  StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread((char *)this + 592, v16, a3);
  v10 = *((_QWORD *)this + 10);
  *((_DWORD *)this + 14) = 0;
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 88LL))(v10);
  v12 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17B,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v11,
      cData);
  XamlLauncherState::CompleteCortanaTelemetry(
    this,
    (struct StartWindowTelemetry::CortanaLauncherInvokeActivity *)v16,
    v12);
  StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity((StartWindowTelemetry::CortanaLauncherInvokeActivity *)v16);
LABEL_2:
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x200000000000uLL) )
  {
    v20 = 0;
    v23 = 0;
    v18 = &v14;
    v15 = *((_DWORD *)this + 14);
    v21 = &v15;
    v14 = v3;
    v19 = 4;
    v22 = 4;
    TlgWrite(v6, &unk_1806905BE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
