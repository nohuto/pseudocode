/*
 * XREFs of TcpStopQoSClientModule @ 0x1C012CB90
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C0187868 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  InetStopQoS(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFF00000);
}
