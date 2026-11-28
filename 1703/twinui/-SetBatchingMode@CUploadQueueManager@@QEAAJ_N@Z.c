/*
 * XREFs of ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1802285B8
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18020EB10 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ @ 0x180211BA0 (-LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180212400 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x180212600 (-LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180215FB0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x180227858 (Windows--Internal--ComTaskPool--QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___.c)
 */

__int64 __fastcall CUploadQueueManager::SetBatchingMode(CUploadQueueManager *this, bool fIsBatchingEnabled)
{
  unsigned int v4; // edi
  unsigned int uNumBatchedRequests; // ebp
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwBatchLock; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CUploadQueueManager> spThis; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwBatchLock,
    &this->_srwBatchingMode.SRWLock_);
  uNumBatchedRequests = this->_uNumBatchedRequests;
  this->_fIsBatchingEnabled = fIsBatchingEnabled;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwBatchLock);
  if ( !fIsBatchingEnabled && uNumBatchedRequests )
  {
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
    srwBatchLock.sync_ = (_RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&srwBatchLock);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___(
           v7,
           v6,
           this->_dwBackgroundThreadId,
           (CUploadQueueManager::SetBatchingMode::__l6::<lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2> *)&srwBatchLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&srwBatchLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  }
  return v4;
}
