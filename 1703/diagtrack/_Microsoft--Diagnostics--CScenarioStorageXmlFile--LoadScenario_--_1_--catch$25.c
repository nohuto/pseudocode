/*
 * XREFs of _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario_::_1_::catch$25 @ 0x18011F8B9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenario_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           (void *)0x273,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           a4);
  return &loc_18011F86E;
}
