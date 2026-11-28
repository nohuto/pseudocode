/*
 * XREFs of TcpStopIsnModule @ 0x1C00A29A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopIsnModule()
{
  TcpStartedModules &= ~0x200uLL;
}
