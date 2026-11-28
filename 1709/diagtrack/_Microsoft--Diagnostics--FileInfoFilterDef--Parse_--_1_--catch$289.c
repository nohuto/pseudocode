/*
 * XREFs of _Microsoft::Diagnostics::FileInfoFilterDef::Parse_::_1_::catch$289 @ 0x1801006B4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::Parse_::_1_::catch_289(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 248),
                           (void *)0xE7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
                           a4);
  return &loc_180100638;
}
