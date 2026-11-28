/*
 * XREFs of ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800CF4F0
 * Callers:
 *     ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x1800D1530 (-SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSpeechPlatformSettingsTraceLogging@@@details@wil@@QEAAPEAVSpeechPlatformSettingsTraceLogging@@P6AXXZ@Z @ 0x1800D1E70 (-get@-$static_lazy@VSpeechPlatformSettingsTraceLogging@@@details@wil@@QEAAPEAVSpeechPlatformSett.c)
 */

char __fastcall SpeechPlatformSettingsTelemetry::SpeechRecognizerUseRelaxedRecognition<bool &,long &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+50h] [rbp-48h]
  int v10; // [rsp+58h] [rbp-40h]
  int v11; // [rsp+5Ch] [rbp-3Ch]
  __int64 v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]

  v4 = wil::details::static_lazy<SpeechPlatformSettingsTraceLogging>::get(
         a1,
         lambda_d803ef671bcfac279c3f7298d2d2a9cf_::_lambda_invoker_cdecl_);
  v5 = *(const struct _TlgProvider_t **)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v14 = 0;
      v13 = 4;
      v9 = a1;
      v10 = 1;
      v12 = a2;
      LOBYTE(v4) = TlgWrite(v6, &unk_18032A3A4, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
