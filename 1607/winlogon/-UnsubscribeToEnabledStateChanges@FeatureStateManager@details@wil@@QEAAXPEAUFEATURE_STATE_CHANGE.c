/*
 * XREFs of ?UnsubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x14005A1E4
 * Callers:
 *     ??1?$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140010FD0 (--1-$shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14005A700 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall wil::details::FeatureStateManager::UnsubscribeToEnabledStateChanges(
        _RTL_CRITICAL_SECTION *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  if ( LOBYTE(this->DebugInfo) && a2 )
  {
    v4 = this + 1;
    EnterCriticalSection(this + 1);
    wil::srwlock::lock_exclusive(&this->SpinCount, &SRWLock);
    if ( (unsigned __int64)a2 - 1 < (this[2].SpinCount - (unsigned __int64)this[2].LockSemaphore) >> 4 )
      *((_OWORD *)this[2].LockSemaphore + (unsigned __int64)a2 - 1) = 0uLL;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v4 )
      LeaveCriticalSection(v4);
  }
}
