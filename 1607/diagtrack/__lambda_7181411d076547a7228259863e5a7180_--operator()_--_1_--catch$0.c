/*
 * XREFs of __lambda_7181411d076547a7228259863e5a7180_::operator()_::_1_::catch$0 @ 0x180113F7C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180084400 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_7181411d076547a7228259863e5a7180_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x19F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
    a4);
  return &loc_180113F3F;
}
