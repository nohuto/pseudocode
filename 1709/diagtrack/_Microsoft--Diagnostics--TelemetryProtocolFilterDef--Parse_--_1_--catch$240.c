/*
 * XREFs of _Microsoft::Diagnostics::TelemetryProtocolFilterDef::Parse_::_1_::catch$240 @ 0x1801065C3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::Parse_::_1_::catch_240(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           (void *)0xFB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
                           a4);
  return &loc_18010656B;
}
