/*
 * XREFs of ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x1800E3E50
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x1800E3A7C (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 */

__int64 __fastcall CApplicationTargetingTracker::PerformDelayedInitialization(CApplicationTargetingTracker *this)
{
  CApplicationTargetingTracker::_HandleCrashRecovery((CApplicationTargetingTracker *)((char *)this - 32));
  return 0LL;
}
