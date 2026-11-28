/*
 * XREFs of ?StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801017B4
 * Callers:
 *     ?SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180101368 (-SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgent@23@@std@@YA?AV?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@0@$$QEBQEAVCAgent@Diagnostics@Microsoft@@@Z @ 0x1800FF928 (--$make_unique@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgent@23@@std@@YA-AV-$unique_ptr@VCA.c)
 *     ??4?$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FFD80 (--4-$unique_ptr@VCAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VCAgentTransport@Diagn.c)
 *     ??_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801006B4 (--_GCAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801039EC (-Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?Listen@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010410C (-Listen@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentManager::StartAcceptingConnections(
        Microsoft::Diagnostics::CAgentTransport **this)
{
  Microsoft::Diagnostics::CAgentTransport **v2; // rax
  Microsoft::Diagnostics::CAgentTransport **v3; // rsi
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::CAgentTransport **v11; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::Diagnostics::CAgentTransport *v12; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v11 = this;
    v2 = (Microsoft::Diagnostics::CAgentTransport **)std::make_unique<Microsoft::Diagnostics::CAgentTransport,Microsoft::Diagnostics::CAgent * const>(
                                                       &v12,
                                                       (struct Microsoft::Diagnostics::IAgentIoReceiver **)&v11);
    v3 = this + 20;
    std::unique_ptr<Microsoft::Diagnostics::CAgentTransport>::operator=(this + 20, v2);
    if ( v12 )
      Microsoft::Diagnostics::CAgentTransport::`scalar deleting destructor'(v12, 1);
    v4 = Microsoft::Diagnostics::CAgentTransport::Listen(*v3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v8 = Microsoft::Diagnostics::CAgentTransport::Accept(*v3, this + 4);
      v9 = v8;
      if ( v8 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v8);
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v4);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v6);
  }
  return result;
}
