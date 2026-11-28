/*
 * XREFs of TcpStopIsnModule @ 0x1C007AD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopIsnModule()
{
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFE00);
}
