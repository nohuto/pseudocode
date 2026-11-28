/*
 * XREFs of UdpStopQoSClientModule @ 0x1C013D470
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01B3A84 (InetStopQoS.c)
 */

__int64 UdpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(UdpInetTransport);
  UdpStartedModules &= ~0x80uLL;
  return result;
}
