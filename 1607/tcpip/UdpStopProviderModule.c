/*
 * XREFs of UdpStopProviderModule @ 0x1C0137780
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C019707C (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(UdpInetTransport);
  UdpStartedModules &= ~0x10uLL;
  return result;
}
