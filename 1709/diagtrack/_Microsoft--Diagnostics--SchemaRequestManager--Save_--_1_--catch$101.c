/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::Save_::_1_::catch$101 @ 0x18006064C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SchemaRequestManager::Save_::_1_::catch_101(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x94,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           a4);
  return &loc_1800605D9;
}
