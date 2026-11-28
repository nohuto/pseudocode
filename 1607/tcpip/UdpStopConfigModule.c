/*
 * XREFs of UdpStopConfigModule @ 0x1C01377C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0196F50 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
