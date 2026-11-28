/*
 * XREFs of ??1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077EB4
 * Callers:
 *     _Microsoft::Diagnostics::CAgentManager::CAgentManager_::_1_::dtor$0 @ 0x1800FFAD3 (_Microsoft--Diagnostics--CAgentManager--CAgentManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgent::CAgent_::_1_::dtor$0 @ 0x180101FD1 (_Microsoft--Diagnostics--CAgent--CAgent_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(
        Microsoft::Diagnostics::IAgentIoReceiver *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IAgentIoReceiver::`vftable';
}
