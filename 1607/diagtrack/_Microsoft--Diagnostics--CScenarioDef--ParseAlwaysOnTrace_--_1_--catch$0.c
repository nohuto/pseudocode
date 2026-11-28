/*
 * XREFs of _Microsoft::Diagnostics::CScenarioDef::ParseAlwaysOnTrace_::_1_::catch$0 @ 0x1800D505C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180080C04 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CScenarioDef::ParseAlwaysOnTrace_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 312),
                           (void *)0x590,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           a4);
  return &loc_1800D4FD4;
}
