/*
 * XREFs of UdpStopNetworkModule @ 0x1C0137E00
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C019704C (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(UdpInetTransport);
  UdpStartedModules &= ~8uLL;
  return result;
}
