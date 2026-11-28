/*
 * XREFs of _Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef::Execute_::_1_::catch$366 @ 0x180084FA4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterActionDef::Execute_::_1_::catch_366(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 4712),
                            (void *)0xE9,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletracewithcus"
                                          "tomfilteraction.cpp",
                            a4);
  return &loc_180084F1C;
}
