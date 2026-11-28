/*
 * XREFs of _Microsoft::Diagnostics::CSetupWorkItem::Execute_::_1_::catch$7 @ 0x18012F609
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CSetupWorkItem::Execute_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x3C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\setupworkitem.cpp",
                           a4);
  return &loc_18012F5D7;
}
