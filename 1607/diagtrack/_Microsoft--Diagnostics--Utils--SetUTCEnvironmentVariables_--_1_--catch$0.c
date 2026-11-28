/*
 * XREFs of _Microsoft::Diagnostics::Utils::SetUTCEnvironmentVariables_::_1_::catch$0 @ 0x18005C0A1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180080C04 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::SetUTCEnvironmentVariables_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x1BA9,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           a4);
  return &loc_18004ED7E;
}
