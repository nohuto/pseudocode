/*
 * XREFs of _Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::catch$51 @ 0x18011FDAE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LoadScenarioFromString_::_1_::catch_51(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 312),
                           (void *)0x2ED,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           a4);
  return &loc_18011FD55;
}
