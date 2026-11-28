/*
 * XREFs of UdpStartModule @ 0x1C00ADD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_1C01B6456 = 312;
  result = RtlInvokeStartRoutines(&UdpStartStopRoutines, 9LL, &UdpStartedModules);
  if ( (int)result >= 0 )
    _InterlockedExchangeAdd(&TcpngStartedModules, 2u);
  return result;
}
