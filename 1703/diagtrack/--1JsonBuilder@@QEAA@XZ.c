/*
 * XREFs of ??1JsonBuilder@@QEAA@XZ @ 0x1800C8A54
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$0 @ 0x180091208 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$0.c)
 *     __lambda_911407cdf369f07f89bc79ae803c622f_::operator()_::_1_::dtor$5 @ 0x180100601 (__lambda_911407cdf369f07f89bc79ae803c622f_--operator()_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAgentManager::SendTriggerSettingsToAgent_::_1_::dtor$0 @ 0x180101091 (_Microsoft--Diagnostics--CAgentManager--SendTriggerSettingsToAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$0 @ 0x180101343 (_Microsoft--Diagnostics--CAgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgent::OnMessageReceived_::_1_::dtor$1 @ 0x180102A26 (_Microsoft--Diagnostics--CAgent--OnMessageReceived_--_1_--dtor$1.c)
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$0 @ 0x18016B364 (_JsonBuilder--JsonBuilder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::~JsonBuilder(void **this)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
}
