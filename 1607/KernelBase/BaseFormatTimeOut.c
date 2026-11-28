/*
 * XREFs of BaseFormatTimeOut @ 0x18006955C
 * Callers:
 *     GetQueuedCompletionStatusEx @ 0x180069310 (GetQueuedCompletionStatusEx.c)
 *     WaitOnAddress @ 0x180069470 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x1800694C0 (SleepConditionVariableSRW.c)
 *     SleepConditionVariableCS @ 0x180069510 (SleepConditionVariableCS.c)
 *     SignalObjectAndWait @ 0x180079190 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800C4440 (WaitForDebugEventWorker.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall BaseFormatTimeOut(_QWORD *a1, unsigned int a2)
{
  _QWORD *result; // rax

  if ( a2 == -1 )
    return 0LL;
  result = a1;
  *a1 = -10000LL * a2;
  return result;
}
