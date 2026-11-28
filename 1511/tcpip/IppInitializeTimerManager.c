/*
 * XREFs of IppInitializeTimerManager @ 0x1C008FB80
 * Callers:
 *     IppStartModules @ 0x1C020C068 (IppStartModules.c)
 * Callees:
 *     <none>
 */

__int64 IppInitializeTimerManager()
{
  __int64 v0; // rdx
  __int64 result; // rax

  KeInitializeSpinLock(&IppTimerLock);
  IppTimerAperiodicMode = 1;
  v0 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = 0LL;
  IppTimerNextExpirationTick = (v0 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v0) >> 1)) >> 8;
  IppTimerLastMeasuredCpuUsage = 0;
  IppTimerLastKandUCycleCount = 0;
  IppTimerLastIdleCycleCount = 0;
  IppTimerRescheduleCount = 0;
  IppTimerRescheduleInProgress = 0;
  IppTimerStopped = 0;
  IppTimerInitialWakeupComplete = 0;
  IppTimerProtocolTimersProcessed = 0;
  IppTimerExpirations = 0;
  IppTimerSpuriousExpirations = 0;
  IppTimerForcedRescheduleEpisodes = 0;
  IppTimerLastTimerFiredInterruptTime = 0LL;
  IppTimerNextExpirationInterruptTime = 0LL;
  IppTimerLastSetUnbiasedInterruptTime = 0LL;
  IppTimerLastSetDueTime = 0LL;
  IppTimerRescheduleCountDueToTimerRebasing = 0;
  return result;
}
