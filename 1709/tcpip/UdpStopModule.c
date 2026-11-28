/*
 * XREFs of UdpStopModule @ 0x1C013B210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopModule()
{
  TcpngStartedModules &= ~2uLL;
  return RtlInvokeStopRoutines(&UdpStartStopRoutines, 9LL, &UdpStartedModules);
}
