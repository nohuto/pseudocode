/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests_::_1_::catch$40 @ 0x180009264
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SchemaRequestManager::SerializeSchemaRequests_::_1_::catch_40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 184) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0x140,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                            a4);
  return &loc_180009233;
}
