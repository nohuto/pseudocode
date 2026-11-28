/*
 * XREFs of _Microsoft::Diagnostics::TransitionDef::Parse_::_1_::catch$409 @ 0x1800F67B9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TransitionDef::Parse_::_1_::catch_409(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 296),
                            (void *)0x1DA,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\transition.cpp",
                            a4);
  return &loc_1800F66B6;
}
