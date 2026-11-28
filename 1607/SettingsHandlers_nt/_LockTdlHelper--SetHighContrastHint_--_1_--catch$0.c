/*
 * XREFs of _LockTdlHelper::SetHighContrastHint_::_1_::catch$0 @ 0x1802D821E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0DF4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LockTdlHelper::SetHighContrastHint_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x126,
    (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
    a4);
  return &loc_1802D8219;
}
