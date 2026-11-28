/*
 * XREFs of ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x180212600
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180215A7C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1802285B8 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __fastcall CConnectedSearchShellService::LogSearchPaneOpen(CConnectedSearchShellService *this)
{
  HRESULT result; // eax
  _FILETIME v3; // kr00_8
  _FILETIME fShouldBlockWeb; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  _FILETIME v5; // [rsp+38h] [rbp+10h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwImpressionLock; // [rsp+40h] [rbp+18h] BYREF

  result = CConnectedSearchShellService::_EnsureLoggerInitialized(
             (CConnectedSearchShellService *)((char *)this - 80),
             (bool *)&fShouldBlockWeb);
  if ( result >= 0 && !LOBYTE(fShouldBlockWeb.dwLowDateTime) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwImpressionLock,
      &this->_srwCommonInit.SRWLock_);
    GetSystemTimeAsFileTime(&fShouldBlockWeb);
    v5 = fShouldBlockWeb;
    v3 = fShouldBlockWeb;
    LOBYTE(this->_ullPendingRequestStart) = 0;
    this->_ullPendingRequestSent = *(unsigned __int64 *)&v3 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwImpressionLock);
    return CUploadQueueManager::SetBatchingMode((CUploadQueueManager *)this->_sprgPrefetchTemplates._parrayT, 1);
  }
  return result;
}
