/*
 * XREFs of RawStopModule @ 0x1C0136680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStopModule()
{
  _InterlockedExchangeAdd(&TcpngStartedModules, 0xFFFFFFFC);
  return RtlInvokeStopRoutines(&RawStartStopRoutines, 7LL, &RawStartedModules);
}
