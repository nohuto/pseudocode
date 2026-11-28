/*
 * XREFs of _Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent_::_1_::catch$0 @ 0x1800E11B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180080C04 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x92,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
                            a4);
  return &loc_1800E1187;
}
