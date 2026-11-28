/*
 * XREFs of UdpStopConfigModule @ 0x1C013CCE0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01B3798 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
