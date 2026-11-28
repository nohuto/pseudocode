/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800808A4
 * Callers:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *__fastcall Microsoft::WRL::Wrappers::CriticalSection::Lock(
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *result,
        _RTL_CRITICAL_SECTION *cs)
{
  EnterCriticalSection(cs);
  result->sync_ = cs;
  return result;
}
