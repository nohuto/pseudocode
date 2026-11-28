/*
 * XREFs of ?UnsubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1802A88C8
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D89B4 (-EnsureSubscribedToStateChangesUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

void __fastcall wil::details::FeatureStateManager::UnsubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp+18h] BYREF

  if ( LOBYTE(this->Ptr) && a2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&this[5], (__int64)&lpCriticalSection);
    wil::srwlock::lock_exclusive(this + 4, &SRWLock);
    if ( (unsigned __int64)a2 - 1 < (unsigned __int64)((char *)this[14].Ptr - (char *)this[13].Ptr) >> 4 )
      *((_OWORD *)this[13].Ptr + (unsigned __int64)a2 - 1) = 0uLL;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
