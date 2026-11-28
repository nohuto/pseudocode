/*
 * XREFs of ??1WprDecodedTraceProfile@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D15F8
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents_::_1_::dtor$1 @ 0x1800A0486 (_Microsoft--Diagnostics--AgentManager--SendUpdatedAuthorizationInfoToAgents_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$2 @ 0x1800A0648 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace_::_1_::dtor$13 @ 0x1800F061F (_Microsoft--Diagnostics--ScenarioDef--ParseAlwaysOnTrace_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger_::_1_::dtor$0 @ 0x1800F5543 (_Microsoft--Diagnostics--TriggerFilterInst--AddDataDomainTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MiniSlot::ParseClusterProperties_::_1_::dtor$4 @ 0x1801194F8 (_Microsoft--Diagnostics--MiniSlot--ParseClusterProperties_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::WprDecodedTraceProfile::~WprDecodedTraceProfile(
        Microsoft::Diagnostics::WprDecodedTraceProfile *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
