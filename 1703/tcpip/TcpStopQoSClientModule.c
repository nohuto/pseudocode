/*
 * XREFs of TcpStopQoSClientModule @ 0x1C0131A20
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01A1124 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  InetStopQoS(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFF00000);
}
