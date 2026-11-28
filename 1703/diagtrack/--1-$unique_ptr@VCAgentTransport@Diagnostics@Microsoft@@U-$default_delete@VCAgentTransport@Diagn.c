/*
 * XREFs of ??1?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800FFC30
 * Callers:
 *     _Microsoft::Diagnostics::CAgentManager::CAgentManager_::_1_::dtor$8 @ 0x1800FFB52 (_Microsoft--Diagnostics--CAgentManager--CAgentManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CAgent::CAgent_::_1_::dtor$6 @ 0x180102030 (_Microsoft--Diagnostics--CAgent--CAgent_--_1_--dtor$6.c)
 * Callees:
 *     ??_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801006B4 (--_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::CAgentTransport>::~unique_ptr<Microsoft::Diagnostics::CAgentTransport>(
        Microsoft::Diagnostics::CAgentTransport **a1)
{
  Microsoft::Diagnostics::CAgentTransport *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return Microsoft::Diagnostics::CAgentTransport::`scalar deleting destructor'(v1, 1u);
  return result;
}
