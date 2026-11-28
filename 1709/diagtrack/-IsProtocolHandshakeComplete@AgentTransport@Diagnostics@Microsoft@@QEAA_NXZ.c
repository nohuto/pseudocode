/*
 * XREFs of ?IsProtocolHandshakeComplete@AgentTransport@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009FD50
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC550 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VIoR.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AgentTransport::IsProtocolHandshakeComplete(
        Microsoft::Diagnostics::AgentTransport *this)
{
  return *((_BYTE *)this + 153) != 0;
}
