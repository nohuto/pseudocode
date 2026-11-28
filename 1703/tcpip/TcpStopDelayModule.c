/*
 * XREFs of TcpStopDelayModule @ 0x1C0131060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C01E5298, 0);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFF8000);
}
