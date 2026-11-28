/*
 * XREFs of _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Parse_::_1_::catch$0 @ 0x1801325DD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180080C04 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::Parse_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 376),
                           (void *)0x1A8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           a4);
  return &loc_1801324E9;
}
