/*
 * XREFs of TcpStopIsnModule @ 0x1C00C61A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopIsnModule()
{
  TcpStartedModules &= ~0x200uLL;
}
