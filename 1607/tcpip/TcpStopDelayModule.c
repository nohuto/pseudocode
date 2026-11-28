/*
 * XREFs of TcpStopDelayModule @ 0x1C0132F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C01D01E0, 0);
  TcpStartedModules &= ~0x8000uLL;
}
