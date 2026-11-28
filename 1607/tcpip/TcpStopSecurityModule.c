/*
 * XREFs of TcpStopSecurityModule @ 0x1C012C330
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppTerminate @ 0x1C012C304 (TcpMppTerminate.c)
 */

__int64 TcpStopSecurityModule()
{
  __int64 result; // rax

  result = TcpMppTerminate();
  TcpStartedModules &= ~0x10000000uLL;
  return result;
}
