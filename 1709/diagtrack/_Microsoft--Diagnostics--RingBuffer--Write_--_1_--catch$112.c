/*
 * XREFs of _Microsoft::Diagnostics::RingBuffer::Write_::_1_::catch$112 @ 0x180042676
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::RingBuffer::Write_::_1_::catch_112(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 296),
                           (void *)0x1EE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           a4);
  return &loc_18004260F;
}
