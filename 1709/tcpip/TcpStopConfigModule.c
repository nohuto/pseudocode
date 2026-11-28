/*
 * XREFs of TcpStopConfigModule @ 0x1C011F980
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C011F1F0 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01B3798 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C01F7FD8 )
  {
    ExFreePoolWithTag(&qword_1C01F7FD8, 0x4E706354u);
    qword_1C01F7FD8 = 0LL;
    off_1C01F0118 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
