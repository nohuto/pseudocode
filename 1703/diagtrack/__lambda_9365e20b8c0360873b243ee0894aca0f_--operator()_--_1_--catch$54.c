/*
 * XREFs of __lambda_9365e20b8c0360873b243ee0894aca0f_::operator()_::_1_::catch$54 @ 0x180093A15
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D0FDC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_9365e20b8c0360873b243ee0894aca0f_::operator()_::_1_::catch_54(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 616),
    (void *)0x1FE,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\msauseridentityprovider.cpp",
    a4);
  return &loc_18006BAAB;
}
