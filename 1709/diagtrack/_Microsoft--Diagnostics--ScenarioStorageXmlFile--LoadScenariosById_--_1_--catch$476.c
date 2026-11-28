/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenariosById_::_1_::catch$476 @ 0x1800E2C67
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::LoadScenariosById_::_1_::catch_476(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 296),
                            (void *)0x6D,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                            a4);
  return &loc_1800E2BF4;
}
