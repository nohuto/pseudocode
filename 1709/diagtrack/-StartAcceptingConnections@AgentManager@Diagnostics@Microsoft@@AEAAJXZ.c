/*
 * XREFs of ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0B54
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0708 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??4?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18009F914 (--4-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18009F9B4 (--_GAgentTransport@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z @ 0x1800AD540 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@PEAVIAgentIoReceiver@12@@Z.c)
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800ADC2C (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?Listen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AE34C (-Listen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::StartAcceptingConnections(
        Microsoft::Diagnostics::AgentTransport **this)
{
  Microsoft::Diagnostics::AgentTransport **v2; // rsi
  int v3; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AgentTransport *v10; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v10 = (Microsoft::Diagnostics::AgentTransport *)operator new(0xD0uLL);
    v10 = (Microsoft::Diagnostics::AgentTransport *)Microsoft::Diagnostics::AgentTransport::AgentTransport(
                                                      v10,
                                                      (struct Microsoft::Diagnostics::IAgentIoReceiver *)this);
    v2 = this + 20;
    std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::operator=(this + 20, &v10);
    if ( v10 )
      Microsoft::Diagnostics::AgentTransport::`scalar deleting destructor'(v10, 1);
    v3 = Microsoft::Diagnostics::AgentTransport::Listen(*v2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = Microsoft::Diagnostics::AgentTransport::Accept(*v2, this + 4);
      v8 = v7;
      if ( v7 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v3);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v5);
  }
  return result;
}
