/*
 * XREFs of _Microsoft::Diagnostics::CEscalationEngine::Execute_::_1_::catch$145 @ 0x18011BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CEscalationEngine::Execute_::_1_::catch_145(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 984),
                           (void *)0xEE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                           a4);
  return &loc_18011BF01;
}
