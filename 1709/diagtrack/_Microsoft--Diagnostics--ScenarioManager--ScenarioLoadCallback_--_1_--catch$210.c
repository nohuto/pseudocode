/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback_::_1_::catch$210 @ 0x1800C9C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioManager::ScenarioLoadCallback_::_1_::catch_210(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 3112),
                           (void *)0x8BD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           a4);
  return &loc_1800C9BCC;
}
