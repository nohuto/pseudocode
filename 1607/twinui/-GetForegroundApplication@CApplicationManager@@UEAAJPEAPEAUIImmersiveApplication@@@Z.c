/*
 * XREFs of ?GetForegroundApplication@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18007E6A0
 * Callers:
 *     ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x1800E3A7C (-_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     ?_GetForegroundApplicationNoLock@CApplicationManager@@AEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18007E590 (-_GetForegroundApplicationNoLock@CApplicationManager@@AEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CApplicationManager::GetForegroundApplication(
        CApplicationManager *this,
        struct IImmersiveApplication **a2)
{
  *a2 = 0LL;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  LODWORD(this) = CApplicationManager::_GetForegroundApplicationNoLock((CApplicationManager *)((char *)this - 120), a2);
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return (unsigned int)this;
}
