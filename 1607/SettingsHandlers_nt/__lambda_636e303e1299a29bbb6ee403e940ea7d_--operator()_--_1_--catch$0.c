/*
 * XREFs of __lambda_636e303e1299a29bbb6ee403e940ea7d_::operator()_::_1_::catch$0 @ 0x18020170C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0DF4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_636e303e1299a29bbb6ee403e940ea7d_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0xA0,
    (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
    a4);
  return &loc_1802016DB;
}
