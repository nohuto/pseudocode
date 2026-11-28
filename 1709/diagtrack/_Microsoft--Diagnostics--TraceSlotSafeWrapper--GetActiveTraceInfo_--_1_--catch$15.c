/*
 * XREFs of _Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo_::_1_::catch$15 @ 0x180109536
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x114,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
    a4);
  return &loc_1801094E3;
}
