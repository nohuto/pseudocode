/*
 * XREFs of UdpStopConfigModule @ 0x1C0135EE0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01A0EA8 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  InetStopNsiProvider(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFE0);
}
