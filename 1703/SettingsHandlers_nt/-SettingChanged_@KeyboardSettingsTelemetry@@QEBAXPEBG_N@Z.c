/*
 * XREFs of ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1800CD670
 * Callers:
 *     ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1800CD2F4 (--$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLogging@@P6AXXZ@Z @ 0x1800CDAC4 (-get@-$static_lazy@VKeyboardSettingsTraceLogging@@@details@wil@@QEAAPEAVKeyboardSettingsTraceLog.c)
 */

void __fastcall KeyboardSettingsTelemetry::SettingChanged_(
        KeyboardSettingsTelemetry *this,
        const WCHAR *a2,
        unsigned __int8 a3)
{
  __int64 v5; // rax
  TraceLoggingHProvider v6; // r10
  int v7; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-48h] BYREF
  int *v10; // [rsp+70h] [rbp-38h]
  int v11; // [rsp+78h] [rbp-30h]
  int v12; // [rsp+7Ch] [rbp-2Ch]

  v5 = wil::details::static_lazy<KeyboardSettingsTraceLogging>::get(
         this,
         lambda_62133a56878716306789a7121f064954_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v5 + 8) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 8), 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, a2);
      v12 = 0;
      v10 = &v7;
      v7 = a3;
      v11 = 4;
      TlgWrite(v6, &unk_18032A334, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
