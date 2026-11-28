/*
 * XREFs of ?StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800A0C80
 * Callers:
 *     <none>
 * Callees:
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x18009FEDC (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0708 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::StaticSocketListeningThreadRoutine(
        Microsoft::Diagnostics::AgentTransport **a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine(a1);
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(v1);
  return v2;
}
