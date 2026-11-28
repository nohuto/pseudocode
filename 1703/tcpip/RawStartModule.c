/*
 * XREFs of RawStartModule @ 0x1C00AEF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStartModule()
{
  __int64 result; // rax

  word_1C01DFA38 = 264;
  result = RtlInvokeStartRoutines(&RawStartStopRoutines, 7LL, &RawStartedModules);
  if ( (int)result >= 0 )
    _InterlockedExchangeAdd(&TcpngStartedModules, 4u);
  return result;
}
