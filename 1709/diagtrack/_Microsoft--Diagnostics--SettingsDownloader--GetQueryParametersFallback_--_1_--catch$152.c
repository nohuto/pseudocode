/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::catch$152 @ 0x18008369F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::catch_152(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 376),
    (void *)0x21A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
    a4);
  return &loc_1800835C6;
}
