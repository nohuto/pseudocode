/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::DoCaptureState_::_1_::catch$32 @ 0x1800EF9AA
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D0FDC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CSettingsManager::DoCaptureState_::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 184),
    (void *)0xA78,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    a4);
  return &loc_1800EF93C;
}
