/*
 * XREFs of _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseCaptureState_::_1_::catch$86 @ 0x18019D755
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::ParseCaptureState_::_1_::catch_86(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x20F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcustomfilteraction.cpp",
                           a4);
  return &loc_18019D721;
}
