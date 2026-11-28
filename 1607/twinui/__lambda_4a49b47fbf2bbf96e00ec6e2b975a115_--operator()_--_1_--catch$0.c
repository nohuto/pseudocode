/*
 * XREFs of __lambda_4a49b47fbf2bbf96e00ec6e2b975a115_::operator()_::_1_::catch$0 @ 0x18059D652
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802AC3E8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_4a49b47fbf2bbf96e00ec6e2b975a115_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x65,
    (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
    a4);
  return &loc_18059D642;
}
