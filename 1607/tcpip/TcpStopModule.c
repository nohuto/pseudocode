/*
 * XREFs of TcpStopModule @ 0x1C011AF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  return RtlInvokeStopRoutines(&TcpStartStopRoutines, 33LL, &TcpStartedModules);
}
