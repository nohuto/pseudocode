/*
 * XREFs of TcpStopRcvWndModule @ 0x1C0131860
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 TcpStopRcvWndModule()
{
  TcpRcvWndGlobals = 0;
  InetReleaseFsbPool(qword_1C01E5198);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFF800000);
}
