/*
 * XREFs of _Microsoft::Diagnostics::CEnableRADARActionDef::Execute_::_1_::catch$22 @ 0x180085564
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CEnableRADARActionDef::Execute_::_1_::catch_22(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x3F,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\enableradaraction.cpp",
                           a4);
  return &loc_180085527;
}
