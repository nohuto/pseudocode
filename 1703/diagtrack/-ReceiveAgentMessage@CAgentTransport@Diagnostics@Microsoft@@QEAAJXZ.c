/*
 * XREFs of ?ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180104668
 * Callers:
 *     _lambda_911407cdf369f07f89bc79ae803c622f_::operator() @ 0x1800FFDB4 (_lambda_911407cdf369f07f89bc79ae803c622f_--operator().c)
 *     ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C (-InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OnConnectionEstablished@CAgent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102350 (-OnConnectionEstablished@CAgent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VCIoRequest@Diagnos.c)
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801045D0 (-Receive@CAgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::ReceiveAgentMessage(
        Microsoft::Diagnostics::CAgentTransport *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 152) )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v1, &unk_1801CD6EE, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0LL;
  }
  else
  {
    *((_BYTE *)this + 120) = 0;
    return Microsoft::Diagnostics::CAgentTransport::Receive(this, 8u);
  }
}
