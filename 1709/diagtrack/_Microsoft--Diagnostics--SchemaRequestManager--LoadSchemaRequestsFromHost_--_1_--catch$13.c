/*
 * XREFs of _Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost_::_1_::catch$13 @ 0x18000909E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 296),
                           (void *)0x177,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           a4);
  return &loc_18000904C;
}
