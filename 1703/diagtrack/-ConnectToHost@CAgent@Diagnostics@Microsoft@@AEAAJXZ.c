/*
 * XREFs of ?ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102294
 * Callers:
 *     ?Reset@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102B38 (-Reset@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102DF4 (-SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgent@23@@std@@YA?AV?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@0@$$QEBQEAVCAgent@Diagnostics@Microsoft@@@Z @ 0x1800FF928 (--$make_unique@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgent@23@@std@@YA-AV-$unique_ptr@VCA.c)
 *     ??4?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FFD80 (--4-$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VCAgentTransport@Diagn.c)
 *     ??_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801006B4 (--_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Connect@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180103B50 (-Connect@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgent::ConnectToHost(Microsoft::Diagnostics::CAgentTransport **this)
{
  Microsoft::Diagnostics::CAgentTransport **v2; // rax
  int v3; // eax
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::CAgentTransport **v8; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::Diagnostics::CAgentTransport *v9; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v8 = this;
    v2 = (Microsoft::Diagnostics::CAgentTransport **)std::make_unique<Microsoft::Diagnostics::CAgentTransport,Microsoft::Diagnostics::CAgent * const>(
                                                       &v9,
                                                       (struct Microsoft::Diagnostics::IAgentIoReceiver **)&v8);
    std::unique_ptr<Microsoft::Diagnostics::CAgentTransport>::operator=(this + 17, v2);
    if ( v9 )
      Microsoft::Diagnostics::CAgentTransport::`scalar deleting destructor'(v9, 1);
    v3 = Microsoft::Diagnostics::CAgentTransport::Connect(this[17]);
    v5 = v3;
    if ( v3 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v3);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           v4);
  }
  return result;
}
