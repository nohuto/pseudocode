/*
 * XREFs of ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x1801952E4
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180194F70 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x180173E7C (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
        ThemeSettingsTelemetry::SetCurrentThemeActivity *this,
        const WCHAR *a2,
        int a3,
        int a4,
        bool a5,
        bool a6)
{
  TraceLoggingHProvider *v9; // rax
  TraceLoggingHProvider v10; // r10
  int v11; // [rsp+30h] [rbp-69h] BYREF
  BOOL v12; // [rsp+34h] [rbp-65h] BYREF
  BOOL v13; // [rsp+38h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-39h] BYREF
  int *v16; // [rsp+70h] [rbp-29h]
  __int64 v17; // [rsp+78h] [rbp-21h]
  int *v18; // [rsp+80h] [rbp-19h]
  __int64 v19; // [rsp+88h] [rbp-11h]
  BOOL *v20; // [rsp+90h] [rbp-9h]
  __int64 v21; // [rsp+98h] [rbp-1h]
  BOOL *v22; // [rsp+A0h] [rbp+7h]
  __int64 v23; // [rsp+A8h] [rbp+Fh]
  int v24; // [rsp+100h] [rbp+67h] BYREF

  v24 = a3;
  v9 = (TraceLoggingHProvider *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                  (__int64)this,
                                  (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v9[1] > 5u )
  {
    if ( TlgKeywordOn(v9[1], 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a2);
      v17 = 4LL;
      v18 = &v11;
      v12 = a5;
      v20 = &v12;
      v13 = a6;
      v22 = &v13;
      v16 = &v24;
      v11 = a4;
      v19 = 4LL;
      v21 = 4LL;
      v23 = 4LL;
      TlgWrite(v10, &unk_1803302FA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
