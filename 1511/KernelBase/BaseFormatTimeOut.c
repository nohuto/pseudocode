/*
 * XREFs of BaseFormatTimeOut @ 0x180066EF8
 * Callers:
 *     WaitOnAddress @ 0x180066D10 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x180066D60 (SleepConditionVariableSRW.c)
 *     GetQueuedCompletionStatusEx @ 0x180066DB0 (GetQueuedCompletionStatusEx.c)
 *     SignalObjectAndWait @ 0x180078E80 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800C3000 (WaitForDebugEventWorker.c)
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
