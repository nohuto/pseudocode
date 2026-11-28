/*
 * XREFs of __lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch$0 @ 0x1804D3345
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018D254 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 56),
    0x65u,
    "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
    a4);
  return &_LN7_114;
}
