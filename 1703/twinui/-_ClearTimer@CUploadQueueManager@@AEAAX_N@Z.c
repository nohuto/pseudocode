/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180228A78
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180227A54 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180227C8C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180229850 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x180227B3C (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_ClearTimer(CUploadQueueManager *this, bool fWaitForCallbacks)
{
  CRetryTimerRegistration *obj; // rdi
  int (__fastcall *pTimerCallbackSubscription)(_WNF_STATE_NAME, unsigned int, _WNF_TYPE_ID *, void *, const void *, unsigned int); // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwTimerLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwTimerLock,
    &this->_srwTimerRegistration.SRWLock_);
  obj = this->_spTimerRegistration._obj;
  this->_spTimerRegistration._obj = 0LL;
  this->_fTimerScheduled = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwTimerLock);
  if ( obj )
  {
    pTimerCallbackSubscription = (int (__fastcall *)(_WNF_STATE_NAME, unsigned int, _WNF_TYPE_ID *, void *, const void *, unsigned int))obj->_pTimerCallbackSubscription;
    if ( fWaitForCallbacks )
      RtlUnsubscribeWnfNotificationWaitForCompletion(pTimerCallbackSubscription);
    else
      RtlUnsubscribeWnfStateChangeNotification(pTimerCallbackSubscription);
    CRetryTimerRegistration::`scalar deleting destructor'(obj);
  }
}
