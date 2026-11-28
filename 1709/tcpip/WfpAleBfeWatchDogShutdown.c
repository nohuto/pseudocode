/*
 * XREFs of WfpAleBfeWatchDogShutdown @ 0x1C00BB9F0
 * Callers:
 *     WfpAleBfeStateChangeCallback @ 0x1C00BA820 (WfpAleBfeStateChangeCallback.c)
 *     WfpAleShutdownIo @ 0x1C015A8F8 (WfpAleShutdownIo.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C0164DE0 (WfpCleanupTimerManager.c)
 *     WfpStopTimer @ 0x1C016502C (WfpStopTimer.c)
 */

__int64 WfpAleBfeWatchDogShutdown()
{
  __int64 result; // rax

  if ( _InterlockedExchange(&dword_1C01F7170, 0) )
    WfpStopTimer(bfeWatchdog, &stru_1C01F70C8);
  result = (unsigned int)_InterlockedExchange(&dword_1C01F70C0, 0);
  if ( (_DWORD)result )
    return WfpCleanupTimerManager(bfeWatchdog);
  return result;
}
