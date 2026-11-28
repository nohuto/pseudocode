/*
 * XREFs of __lambda_d7cb68b0b67544166005d4532b1464a8_::operator()_::_1_::catch$1 @ 0x180075F5F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039988 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_d7cb68b0b67544166005d4532b1464a8_::operator()_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 680),
    (void *)0x178,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    a4);
  return &loc_180075F2F;
}
