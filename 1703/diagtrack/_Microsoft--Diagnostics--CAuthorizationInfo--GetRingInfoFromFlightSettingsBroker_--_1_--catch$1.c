/*
 * XREFs of _Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker_::_1_::catch$1 @ 0x1800F5195
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0xCE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
                           a4);
  return &loc_1800F5165;
}
