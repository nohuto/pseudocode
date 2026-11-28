/*
 * XREFs of UdpStopNetworkModule @ 0x1C013D570
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01B383C (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
