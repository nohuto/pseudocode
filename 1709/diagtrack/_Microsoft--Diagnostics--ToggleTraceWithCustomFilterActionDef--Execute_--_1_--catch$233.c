/*
 * XREFs of _Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::Execute_::_1_::catch$233 @ 0x180014DC1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ToggleTraceWithCustomFilterActionDef::Execute_::_1_::catch_233(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 4728),
                           (void *)0xEC,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcust"
                                         "omfilteraction.cpp",
                           a4);
  return &loc_180014D39;
}
