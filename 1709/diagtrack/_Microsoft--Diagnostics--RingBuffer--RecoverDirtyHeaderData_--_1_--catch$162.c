/*
 * XREFs of _Microsoft::Diagnostics::RingBuffer::RecoverDirtyHeaderData_::_1_::catch$162 @ 0x1800419BF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::RingBuffer::RecoverDirtyHeaderData_::_1_::catch_162(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x377,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
    a4);
  return &loc_180041966;
}
