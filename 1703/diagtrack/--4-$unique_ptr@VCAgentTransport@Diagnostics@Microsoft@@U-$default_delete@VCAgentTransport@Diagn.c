/*
 * XREFs of ??4?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FFD80
 * Callers:
 *     ?StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801017B4 (-StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102294 (-ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801006B4 (--_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::CAgentTransport **__fastcall std::unique_ptr<Microsoft::Diagnostics::CAgentTransport>::operator=(
        Microsoft::Diagnostics::CAgentTransport **a1,
        Microsoft::Diagnostics::CAgentTransport **a2)
{
  Microsoft::Diagnostics::CAgentTransport *v3; // rax
  Microsoft::Diagnostics::CAgentTransport *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
    v4 = *a1;
    *a1 = v3;
    if ( v4 )
      Microsoft::Diagnostics::CAgentTransport::`scalar deleting destructor'(v4, 1u);
  }
  return a1;
}
