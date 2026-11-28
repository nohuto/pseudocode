/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x18009F90C
 * Callers:
 *     __lambda_59cc230f7583950ed70a19bf534ef0ac_::operator()_::_1_::dtor$5 @ 0x18000B74A (__lambda_59cc230f7583950ed70a19bf534ef0ac_--operator()_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentManager::SendSchemaRequestsToAgent_::_1_::dtor$0 @ 0x18000B82F (_Microsoft--Diagnostics--AgentManager--SendSchemaRequestsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedSchemaRequestsToAgents_::_1_::dtor$0 @ 0x18000B956 (_Microsoft--Diagnostics--AgentManager--SendUpdatedSchemaRequestsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent_::_1_::dtor$0 @ 0x1800A036F (_Microsoft--Diagnostics--AgentManager--SendTriggerSettingsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x1800A0630 (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC550 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VIoR.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$1 @ 0x1800ACA86 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$2 @ 0x1800ACAC8 (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x180129133 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x180157539 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
}
