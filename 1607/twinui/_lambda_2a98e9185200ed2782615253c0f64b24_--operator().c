/*
 * XREFs of _lambda_2a98e9185200ed2782615253c0f64b24_::operator() @ 0x180400C74
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804011E0 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV-$C.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180400934 (--0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180400B44 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180400F7C (-ContinueOnCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180401F94 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall lambda_2a98e9185200ed2782615253c0f64b24_::operator()(__int64 *a1, __int64 a2)
{
  HWND v4; // rdi
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  bool v7; // zf
  const WCHAR *v8; // rax
  void *v9; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[80]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v12[320]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v13[264]; // [rsp+240h] [rbp+140h] BYREF

  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
    (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v12,
    (const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)(a1 + 1));
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)v12,
    (wil::ActivityThreadWatcher *)v11);
  pExecInfo.cbSize = 112;
  v4 = (HWND)SHCreateWorkerWindowW(DefWindowProcW, -3LL, 0LL, 0LL, 0LL, 0LL);
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v5 = *a1;
  pExecInfo.hwnd = v4;
  pExecInfo.fMask = 256;
  if ( v5 && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v5 + 40LL))(v5, &v9) >= 0 )
  {
    pExecInfo.fMask |= 0x200000u;
    pExecInfo.hIcon = v9;
  }
  if ( (*(_DWORD *)(a2 + 104) & 0x100) != 0
    && SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\PowerShell\\3",
         (const WCHAR *)L"ConsoleHostShortcutTarget",
         2u,
         v13,
         0x104u) >= 0 )
  {
    v6 = v13;
  }
  else if ( (*(_BYTE *)(a2 + 104) & 4) != 0 )
  {
    v6 = *(unsigned __int16 **)(a2 + 56);
  }
  else
  {
    v6 = *(unsigned __int16 **)(a2 + 32);
  }
  v7 = *((_BYTE *)a1 + 320) == 0;
  pExecInfo.lpFile = (LPCWSTR)v6;
  v8 = L"runas";
  if ( v7 )
    v8 = *(const WCHAR **)(a2 + 80);
  pExecInfo.lpVerb = v8;
  pExecInfo.nShow = 10;
  ShellExecuteExW(&pExecInfo);
  if ( v4 )
    DestroyWindow(v4);
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v12,
    0LL);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v12);
}
