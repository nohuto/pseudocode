/*
 * XREFs of TcpStopSecurityModule @ 0x1C012BA60
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C012BA34 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  TcpMppTerminate();
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xF0000000);
}
