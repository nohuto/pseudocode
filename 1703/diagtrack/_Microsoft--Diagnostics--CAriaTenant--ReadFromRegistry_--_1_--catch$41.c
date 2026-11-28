/*
 * XREFs of _Microsoft::Diagnostics::CAriaTenant::ReadFromRegistry_::_1_::catch$41 @ 0x180092986
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D0FDC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAriaTenant::ReadFromRegistry_::_1_::catch_41(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0xBA,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
    a4);
  return &loc_18005EE9F;
}
