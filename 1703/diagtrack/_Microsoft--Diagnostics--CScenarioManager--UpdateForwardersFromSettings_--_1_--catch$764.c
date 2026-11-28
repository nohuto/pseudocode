/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::catch$764 @ 0x18008ECC5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::catch_764(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1800),
                           (void *)0x7A7,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           a4);
  return &loc_180035CB8;
}
