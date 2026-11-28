/*
 * XREFs of ?OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1803FE670
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$OnStartDestroyed@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x1803FDBD4 (--$OnStartDestroyed@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW.c)
 *     ?StartViewDestroyedWhileVisible@StartWindowTelemetry@@SAXXZ @ 0x1803FEBA8 (-StartViewDestroyedWhileVisible@StartWindowTelemetry@@SAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnStartDestroyed(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v3; // rsi
  int v4; // edi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-178h] BYREF
  int v12; // [rsp+28h] [rbp-170h] BYREF
  XamlLauncherState *v13; // [rsp+30h] [rbp-168h]
  char v14; // [rsp+38h] [rbp-160h]
  _QWORD v15[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v13 = this;
  v3 = (int *)((char *)this + 56);
  v4 = *((_DWORD *)this + 14);
  v12 = v4;
  if ( !XamlLauncherState::IsStartVisible((XamlLauncherState *)((char *)this + 16)) )
  {
    if ( v4 != 1 )
    {
      if ( v4 == 2 )
      {
LABEL_21:
        v9 = *((_QWORD *)this + 10);
        *v3 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 88LL))(v9);
        goto LABEL_22;
      }
      if ( v4 <= 2 )
        goto LABEL_22;
      if ( v4 > 4 )
      {
        if ( v4 == 18 || v4 == 20 )
          goto LABEL_21;
        if ( v4 != 21 )
          goto LABEL_22;
      }
    }
    StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 280, v15);
    XamlLauncherState::CompleteStartShowTelemetry(
      this,
      -2147467260,
      (struct StartWindowTelemetry::LauncherInvokeActivity *)v15);
    StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v15);
    goto LABEL_21;
  }
  StartWindowTelemetry::StartViewDestroyedWhileVisible();
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11), 3LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56E,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v6);
  if ( !*((_BYTE *)this + 945) && !*((_BYTE *)this + 946) && !*((_BYTE *)this + 947) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x571,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v7);
  }
  *v3 = 0;
  v8 = *((_QWORD *)this + 12);
  if ( v8 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v11) >= 0 && v11 )
    *((_BYTE *)this + 950) = 1;
LABEL_22:
  v14 = 0;
  StartWindowTelemetry::OnStartDestroyed<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v12,
    v3);
  return 0LL;
}
