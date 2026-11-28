/*
 * XREFs of TcpStopModule @ 0x1C0119540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopModule()
{
  _InterlockedExchangeAdd(&TcpngStartedModules, 0xFFFFFFFF);
  return RtlInvokeStopRoutines(&TcpStartStopRoutines, 32LL, &TcpStartedModules);
}
