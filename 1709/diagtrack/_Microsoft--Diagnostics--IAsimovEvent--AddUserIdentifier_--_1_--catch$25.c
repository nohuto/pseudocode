/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddUserIdentifier_::_1_::catch$25 @ 0x18004C81F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddUserIdentifier_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0x264,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    a4);
  return &loc_18004C7E8;
}
