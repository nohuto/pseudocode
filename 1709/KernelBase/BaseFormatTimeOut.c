/*
 * XREFs of BaseFormatTimeOut @ 0x18007A294
 * Callers:
 *     SleepConditionVariableCS @ 0x18007A200 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18007A250 (WaitOnAddress.c)
 *     SignalObjectAndWait @ 0x1800E2BC0 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800E3108 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x1800E59C0 (GetQueuedCompletionStatusEx.c)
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
