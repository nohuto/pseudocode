/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::catch$448 @ 0x18007F13F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::catch_448(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 248),
                           (void *)0x3C4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                           a4);
  return &loc_18007F0E7;
}
