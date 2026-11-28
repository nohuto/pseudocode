/*
 * XREFs of ?ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z @ 0x1800DAD2C
 * Callers:
 *     ?SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800DBC60 (-SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ResolutionChanged_(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry *this,
        int a2,
        int a3,
        int a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  _BYTE v6[32]; // [rsp+38h] [rbp-9h] BYREF
  int *v7; // [rsp+58h] [rbp+17h]
  __int64 v8; // [rsp+60h] [rbp+1Fh]
  int *v9; // [rsp+68h] [rbp+27h]
  __int64 v10; // [rsp+70h] [rbp+2Fh]
  int *v11; // [rsp+78h] [rbp+37h]
  __int64 v12; // [rsp+80h] [rbp+3Fh]
  int v13; // [rsp+B0h] [rbp+6Fh] BYREF
  int v14; // [rsp+B8h] [rbp+77h] BYREF
  int v15; // [rsp+C0h] [rbp+7Fh] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)DisplaySettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( TlgKeywordOn(v4, 0x400000000000uLL) )
    {
      v8 = 4LL;
      v7 = &v13;
      v9 = &v14;
      v11 = &v15;
      v10 = 4LL;
      v12 = 4LL;
      TlgWrite(v5, &unk_180375965, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v6);
    }
  }
}
