/*
 * XREFs of BaseFormatTimeOut @ 0x18006B3B8
 * Callers:
 *     WaitOnAddress @ 0x18006B2D0 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006B320 (SleepConditionVariableSRW.c)
 *     SleepConditionVariableCS @ 0x18006B370 (SleepConditionVariableCS.c)
 *     GetQueuedCompletionStatusEx @ 0x180085530 (GetQueuedCompletionStatusEx.c)
 *     SignalObjectAndWait @ 0x1800859A0 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800D9F28 (WaitForDebugEventWorker.c)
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
