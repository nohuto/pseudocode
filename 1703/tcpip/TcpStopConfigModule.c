/*
 * XREFs of TcpStopConfigModule @ 0x1C0118E40
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyResetAllObjects @ 0x1C0118718 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01A0EA8 (InetStopNsiProvider.c)
 */

__int64 TcpStopConfigModule()
{
  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_1C01E5DE0 )
  {
    ExFreePoolWithTag(&qword_1C01E5DE0, 0x4E706354u);
    qword_1C01E5DE0 = 0LL;
    off_1C01DE128 = &TcpipDefaultSdData;
  }
  TcpPortPropertyResetAllObjects();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFF0);
}
