/*
 * XREFs of _Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch$1 @ 0x180057381
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180080C04 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0xE9,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
                           a4);
  return &loc_18006AE89;
}
