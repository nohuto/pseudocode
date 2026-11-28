/*
 * XREFs of ??1WinRtInitializeWrapper@@QEAA@XZ @ 0x180063B74
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$25 @ 0x180068EA4 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::LifetimeManager::UninitializeComponent_::_1_::dtor$0 @ 0x180069C42 (_Microsoft--Diagnostics--LifetimeManager--UninitializeComponent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::dtor$0 @ 0x1800C8C5A (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios_::_1_::dtor$3 @ 0x1800DF933 (_Microsoft--Diagnostics--ScenarioCounterStorage--DeleteExpiredScenarios_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall WinRtInitializeWrapper::~WinRtInitializeWrapper(WinRtInitializeWrapper *this)
{
  RoUninitialize(this);
}
