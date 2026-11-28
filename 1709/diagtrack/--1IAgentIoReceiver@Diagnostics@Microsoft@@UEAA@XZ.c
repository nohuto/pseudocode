/*
 * XREFs of ??1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800053E4
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$0 @ 0x18009F599 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentManager::_AgentManager_::_1_::dtor$0 @ 0x18009F867 (_Microsoft--Diagnostics--AgentManager--_AgentManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$0 @ 0x1800ABFA8 (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(
        Microsoft::Diagnostics::IAgentIoReceiver *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
