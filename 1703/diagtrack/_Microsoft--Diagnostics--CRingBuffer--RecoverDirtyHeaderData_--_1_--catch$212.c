/*
 * XREFs of _Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::catch$212 @ 0x1800D2020
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D0FDC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData_::_1_::catch_212(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 392),
    (void *)0x385,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
    a4);
  return &loc_1800D1FC2;
}
