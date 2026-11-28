/*
 * XREFs of ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18021E734
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1802162EC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18021E700 (-IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ.c)
 */

bool __fastcall CImageDownloader::IsDownloadingImages(CImageDownloader *this)
{
  CImageDownloadTaskGroup *ptr; // rcx
  bool IsDownloadingImages; // bl
  CImageDownloadTaskGroup *v4; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwLock.SRWLock_);
  ptr = this->_spOutstandingPreFetchImageTaskGroup.ptr_;
  if ( ptr )
    IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(ptr);
  else
    IsDownloadingImages = 0;
  if ( !IsDownloadingImages )
  {
    v4 = this->_spOutstandingDeferredPreFetchImageTaskGroup.ptr_;
    if ( v4 )
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v4);
    else
      IsDownloadingImages = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return IsDownloadingImages;
}
