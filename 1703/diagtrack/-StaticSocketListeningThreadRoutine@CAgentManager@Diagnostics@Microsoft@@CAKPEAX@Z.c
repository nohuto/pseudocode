/*
 * XREFs of ?StaticSocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801018B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x180100C04 (-LogStoppedAcceptingConnectionsSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180101368 (-SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentManager::StaticSocketListeningThreadRoutine(
        Microsoft::Diagnostics::CAgentTransport **a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = Microsoft::Diagnostics::CAgentManager::SocketListeningThreadRoutine(a1);
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::Diagnostics::CAgentManager::LogStoppedAcceptingConnectionsSynthetic(v1);
  return v2;
}
