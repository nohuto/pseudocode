/*
 * XREFs of _Microsoft::Diagnostics::SnapTraceActionDef::Execute_::_1_::catch$31 @ 0x180013259
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute_::_1_::catch_31(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 328),
                           (void *)0x7F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           a4);
  return &loc_1800131EB;
}
