/*
 * XREFs of TcpStopConfigModule @ 0x1C0115DC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C0115648 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C0187630 (InetStopNsiProvider.c)
 */

__int64 TcpStopConfigModule()
{
  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C01BF7A0 )
  {
    ExFreePoolWithTag(&qword_1C01BF7A0, 0x4E706354u);
    qword_1C01BF7A0 = 0LL;
    off_1C01B80E8 = &TcpipDefaultSdData;
  }
  TcpPortPropertyResetAllObjects();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFF0);
}
