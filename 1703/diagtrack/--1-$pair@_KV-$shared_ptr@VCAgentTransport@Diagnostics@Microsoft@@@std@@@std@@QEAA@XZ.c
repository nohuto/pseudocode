/*
 * XREFs of ??1?$pair@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180124BFC
 * Callers:
 *     _Microsoft::Diagnostics::CAgentManager::SendUpdatedAuthorizationInfoToAgents_::_1_::dtor$1 @ 0x1801011BA (_Microsoft--Diagnostics--CAgentManager--SendUpdatedAuthorizationInfoToAgents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$2 @ 0x18010135B (_Microsoft--Diagnostics--CAgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioDef::ParseAlwaysOnTrace_::_1_::dtor$13 @ 0x1801276F9 (_Microsoft--Diagnostics--CScenarioDef--ParseAlwaysOnTrace_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CTriggerFilterInst::AddDataDomainTrigger_::_1_::dtor$0 @ 0x18012BEDB (_Microsoft--Diagnostics--CTriggerFilterInst--AddDataDomainTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMiniSlot::ParseClusterProperties_::_1_::dtor$4 @ 0x18014E94F (_Microsoft--Diagnostics--CMiniSlot--ParseClusterProperties_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>::~pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
