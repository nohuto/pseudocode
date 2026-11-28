/*
 * XREFs of TcpStopConfigModule @ 0x1C011A8A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C011A170 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C0196F50 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  PVOID *result; // rax

  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C01D0C60 )
  {
    ExFreePoolWithTag(&qword_1C01D0C60, 0x4E706354u);
    qword_1C01D0C60 = 0LL;
    off_1C01C90E8 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
