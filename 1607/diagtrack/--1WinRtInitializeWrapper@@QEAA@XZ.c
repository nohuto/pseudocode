/*
 * XREFs of ??1WinRtInitializeWrapper@@QEAA@XZ @ 0x1800942EC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::dtor$0 @ 0x18005829C (_Microsoft--Diagnostics--CScenarioManager--RuleUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios_::_1_::dtor$2 @ 0x1800CBD2E (_Microsoft--Diagnostics--CDatabase--DeleteExpiredScenarios_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall WinRtInitializeWrapper::~WinRtInitializeWrapper(WinRtInitializeWrapper *this)
{
  RoUninitialize(this);
}
