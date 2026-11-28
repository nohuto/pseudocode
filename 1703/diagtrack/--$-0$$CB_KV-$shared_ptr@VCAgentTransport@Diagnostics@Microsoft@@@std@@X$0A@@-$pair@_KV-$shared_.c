/*
 * XREFs of ??$?0$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@?$pair@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800FF3B4
 * Callers:
 *     ?SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801010A0 (-SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801011C8 (-SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a1 + 1,
    a2 + 1);
  return a1;
}
