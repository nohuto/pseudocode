/*
 * XREFs of UdpStartModule @ 0x1C00AEF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStartModule()
{
  __int64 result; // rax

  word_1C01DFA36 = 320;
  result = RtlInvokeStartRoutines(&UdpStartStopRoutines, 9LL, &UdpStartedModules);
  if ( (int)result >= 0 )
    _InterlockedExchangeAdd(&TcpngStartedModules, 2u);
  return result;
}
