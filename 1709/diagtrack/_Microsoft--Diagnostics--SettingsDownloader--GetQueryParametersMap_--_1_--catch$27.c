/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::catch$27 @ 0x180083A3F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::catch_27(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 216),
    (void *)0x12F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
    a4);
  return &loc_18008397C;
}
