/*
 * XREFs of UdpStopConfigModule @ 0x1C012F7D0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0187630 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  InetStopNsiProvider(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFE0);
}
