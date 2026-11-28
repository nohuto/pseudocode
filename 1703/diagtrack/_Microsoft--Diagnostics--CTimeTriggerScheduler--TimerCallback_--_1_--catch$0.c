/*
 * XREFs of _Microsoft::Diagnostics::CTimeTriggerScheduler::TimerCallback_::_1_::catch$0 @ 0x18012E0DD
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D0FDC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTimeTriggerScheduler::TimerCallback_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x10F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\timetriggerscheduler.cpp",
    a4);
  return &loc_18012E0D8;
}
