/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch$6 @ 0x18012225F
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180096610 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 4920),
    (void *)0x6C3,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    a4);
  return Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::dtor_2();
}
