/*
 * XREFs of TcpStopDelayModule @ 0x1C01378D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C01F7420, 0);
  TcpStartedModules &= ~0x8000uLL;
}
