/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::AppendPath_::_1_::catch$41 @ 0x1800A2DAE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::String::AppendPath_::_1_::catch_41(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x43D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           a4);
  return &loc_1800A2D9E;
}
