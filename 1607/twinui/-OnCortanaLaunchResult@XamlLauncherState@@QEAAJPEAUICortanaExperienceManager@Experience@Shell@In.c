/*
 * XREFs of ?OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Z @ 0x1800FA160
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x18018E900 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_18018E900.c)
 * Callees:
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x180050710 (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?SetExistingEvent@@YAXPEBG@Z @ 0x180198350 (-SetExistingEvent@@YAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$StartRunningWithoutCortana@J@StartWindowTelemetry@@SAX$$QEAJ@Z @ 0x1803FDE04 (--$StartRunningWithoutCortana@J@StartWindowTelemetry@@SAX$$QEAJ@Z.c)
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ @ 0x1803FED18 (-TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaLaunchResult(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        int a3)
{
  int v3; // edi
  char v5; // cl
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  int v9; // [rsp+30h] [rbp-9h] BYREF
  int v10; // [rsp+34h] [rbp-5h] BYREF
  int v11; // [rsp+38h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+68h] [rbp+2Fh]
  int v15; // [rsp+6Ch] [rbp+33h]
  int *v16; // [rsp+70h] [rbp+37h]
  int v17; // [rsp+78h] [rbp+3Fh]
  int v18; // [rsp+7Ch] [rbp+43h]

  v3 = *((_DWORD *)this + 14);
  v5 = 0;
  v9 = a3;
  if ( a3 == -2147009295 || a3 == -2144927148 )
    v5 = 1;
  *((_BYTE *)this + 945) = v5;
  *((_BYTE *)this + 946) = a3 < 0;
  if ( v5 || a3 < 0 )
  {
    XamlLauncherState::CancelCortanaReadinessCutoff(this);
    SetExistingEvent(L"ShellSearchReadyEvent");
    StartWindowTelemetry::StartRunningWithoutCortana<long>(&v9);
    if ( *((_DWORD *)this + 14) == 2 || *((_DWORD *)this + 14) == 19 )
    {
      XamlLauncherState::TryToCompleteStartShowWithoutCortana(this);
    }
    else if ( *((_DWORD *)this + 14) == 6 )
    {
      *((_DWORD *)this + 14) = 0;
    }
  }
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v15 = 0;
    v18 = 0;
    v13 = &v10;
    v11 = *((_DWORD *)this + 14);
    v16 = &v11;
    v10 = v3;
    v14 = 4;
    v17 = 4;
    TlgWrite(v7, &unk_18068FF75, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
