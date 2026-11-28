/*
 * XREFs of UdpStopProviderModule @ 0x1C013CC90
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01B3874 (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
