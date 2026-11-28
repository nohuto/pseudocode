/*
 * XREFs of ?OnConnectionEstablished@CAgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100D20
 * Callers:
 *     <none>
 * Callees:
 *     ?IncreaseHostConnectionErrorsCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D2660 (-IncreaseHostConnectionErrorsCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C (-InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x180100C04 (-LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801039EC (-Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentManager::OnConnectionEstablished(
        Microsoft::Diagnostics::CAgentManager *a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx

  v2 = Microsoft::Diagnostics::CAgentManager::InitializeAgent(a1);
  if ( v2 < 0 )
    Microsoft::Diagnostics::CHeartBeat::IncreaseHostConnectionErrorsCounter(xmmword_18024C538, v2);
  v3 = Microsoft::Diagnostics::CAgentTransport::Accept(*((_QWORD *)a1 + 20), (char *)a1 + 32);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::Diagnostics::CAgentManager::LogStoppedAcceptingConnectionsSynthetic(v3);
  return v4;
}
