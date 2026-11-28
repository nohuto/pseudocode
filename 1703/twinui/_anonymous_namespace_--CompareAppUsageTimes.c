/*
 * XREFs of _anonymous_namespace_::CompareAppUsageTimes @ 0x18036F720
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall anonymous_namespace_::CompareAppUsageTimes(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *lhs,
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *rhs)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared rhsLock; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lhsLock; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lhsLock,
    &lhs->_Ptr->Lock.SRWLock_);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&rhsLock,
    &rhs->_Ptr->Lock.SRWLock_);
  LOBYTE(rhs) = CompareFileTime(&lhs->_Ptr->LastSwitchTime, &rhs->_Ptr->LastSwitchTime) > 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&rhsLock);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lhsLock);
  return (char)rhs;
}
