/*
 * XREFs of ??$?0$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@?$pair@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18009F298
 * Callers:
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A037C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A0494 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1800A1E20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a1 + 1,
    a2 + 1);
  return a1;
}
