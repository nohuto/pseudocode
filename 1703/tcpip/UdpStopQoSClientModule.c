/*
 * XREFs of UdpStopQoSClientModule @ 0x1C0136530
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01A1124 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  InetStopQoS(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFF80);
}
