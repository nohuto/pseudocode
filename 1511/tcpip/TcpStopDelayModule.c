/*
 * XREFs of TcpStopDelayModule @ 0x1C012C730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C01BEEE0, 0);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFF8000);
}
