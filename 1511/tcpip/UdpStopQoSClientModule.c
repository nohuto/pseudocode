/*
 * XREFs of UdpStopQoSClientModule @ 0x1C012FD40
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C0187868 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  InetStopQoS(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFF80);
}
