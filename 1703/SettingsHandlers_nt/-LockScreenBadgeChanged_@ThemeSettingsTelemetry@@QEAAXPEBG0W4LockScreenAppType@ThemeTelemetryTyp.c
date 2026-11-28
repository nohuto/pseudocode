/*
 * XREFs of ?LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTypes@@I@Z @ 0x1802823B0
 * Callers:
 *     ??$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@H@ThemeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4LockScreenAppType@ThemeTelemetryTypes@@$$QEAH@Z @ 0x18027DEC4 (--$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@H@ThemeSettingsTeleme.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x180173E7C (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenBadgeChanged_(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        char a5)
{
  TraceLoggingHProvider *v8; // rax
  TraceLoggingHProvider v9; // r10
  int v11; // [rsp+30h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-11h] BYREF
  int *v15; // [rsp+80h] [rbp-1h]
  int v16; // [rsp+88h] [rbp+7h]
  int v17; // [rsp+8Ch] [rbp+Bh]
  char *v18; // [rsp+90h] [rbp+Fh]
  int v19; // [rsp+98h] [rbp+17h]
  int v20; // [rsp+9Ch] [rbp+1Bh]

  v8 = (TraceLoggingHProvider *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                  a1,
                                  (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v8[1], 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a3);
      v17 = 0;
      v20 = 0;
      v15 = &v11;
      v18 = &a5;
      v11 = a4;
      v16 = 4;
      v19 = 4;
      LOBYTE(v8) = TlgWrite(v9, &unk_180332938, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
