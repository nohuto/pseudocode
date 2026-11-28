/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener_::_1_::catch$0 @ 0x180127408
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 4360),
    (void *)0x1C6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    a4);
  return &loc_1801273EF;
}
