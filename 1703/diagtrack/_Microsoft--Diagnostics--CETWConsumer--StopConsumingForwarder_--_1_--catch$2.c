/*
 * XREFs of _Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder_::_1_::catch$2 @ 0x1801564AB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumingForwarder_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 664),
                           (void *)0x820,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           a4);
  return &loc_180156479;
}
