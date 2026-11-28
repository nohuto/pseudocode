/*
 * XREFs of _Microsoft::Diagnostics::CSnapAlwaysOnTraceActionDef::Execute_::_1_::catch$89 @ 0x18008320D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CSnapAlwaysOnTraceActionDef::Execute_::_1_::catch_89(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 136) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 680),
                            (void *)0x7E,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                            a4);
  return &loc_18008318E;
}
