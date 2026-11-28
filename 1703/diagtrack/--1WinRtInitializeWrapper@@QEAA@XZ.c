/*
 * XREFs of ??1WinRtInitializeWrapper@@QEAA@XZ @ 0x1800E3CC0
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::dtor$0 @ 0x18008F3C9 (_Microsoft--Diagnostics--CScenarioManager--RuleUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$3 @ 0x18011D026 (_Microsoft--Diagnostics--CScenarioCounterStorage--DeleteExpiredScenarios_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall WinRtInitializeWrapper::~WinRtInitializeWrapper(WinRtInitializeWrapper *this)
{
  RoUninitialize(this);
}
