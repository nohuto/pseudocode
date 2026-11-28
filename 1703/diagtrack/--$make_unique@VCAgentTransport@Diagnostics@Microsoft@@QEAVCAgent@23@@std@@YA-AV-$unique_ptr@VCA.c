/*
 * XREFs of ??$make_unique@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgent@23@@std@@YA?AV?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@0@$$QEBQEAVCAgent@Diagnostics@Microsoft@@@Z @ 0x1800FF928
 * Callers:
 *     ?StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801017B4 (-StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102294 (-ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z @ 0x18010330C (--0CAgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CAgentTransport,Microsoft::Diagnostics::CAgent * const>(
        _QWORD *a1,
        struct Microsoft::Diagnostics::IAgentIoReceiver **a2)
{
  Microsoft::Diagnostics::CAgentTransport *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CAgentTransport *)operator new(0xD0uLL);
  *a1 = Microsoft::Diagnostics::CAgentTransport::CAgentTransport(v5, *a2);
  return a1;
}
