/*
 * XREFs of ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800EE25C
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800EEF6C (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x1800EE7BC (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 */

char __fastcall SoftLandingTelemetry::SettingChanged<bool &>(__int64 a1)
{
  struct SoftLandingLogging *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v2 = SoftLandingLogging::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = a1;
      v8 = 1;
      LOBYTE(v2) = TlgWrite(v4, &unk_180375C7F, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
