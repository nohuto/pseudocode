/*
 * XREFs of TcpStopSecurityModule @ 0x1C01259F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C01259C4 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  TcpMppTerminate();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xF0000000);
}
