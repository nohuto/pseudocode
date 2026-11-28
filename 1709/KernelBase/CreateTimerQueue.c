/*
 * XREFs of CreateTimerQueue @ 0x18007A130
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateTimerQueue()
{
  int v0; // eax
  HANDLE TimerQueue; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCreateTimerQueue(&TimerQueue);
  if ( v0 >= 0 )
    return TimerQueue;
  BaseSetLastNTError(v0);
  return 0LL;
}
