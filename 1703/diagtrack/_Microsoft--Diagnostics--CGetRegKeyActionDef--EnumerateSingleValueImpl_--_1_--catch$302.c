/*
 * XREFs of _Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::catch$302 @ 0x180181C2F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CGetRegKeyActionDef::EnumerateSingleValueImpl_::_1_::catch_302(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 280),
                           (void *)0x222,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           a4);
  return &loc_180181BBA;
}
