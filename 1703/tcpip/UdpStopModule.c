/*
 * XREFs of UdpStopModule @ 0x1C0134370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopModule()
{
  _InterlockedExchangeAdd(&TcpngStartedModules, 0xFFFFFFFE);
  return RtlInvokeStopRoutines(&UdpStartStopRoutines, 9LL, &UdpStartedModules);
}
