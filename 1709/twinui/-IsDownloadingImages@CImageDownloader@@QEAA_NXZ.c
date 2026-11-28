/*
 * XREFs of ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x1802010B4
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801F88FC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x180201080 (-IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ.c)
 */

bool __fastcall CImageDownloader::IsDownloadingImages(CImageDownloader *this)
{
  CImageDownloadTaskGroup *ptr; // rcx
  bool IsDownloadingImages; // bl
  CImageDownloadTaskGroup *v4; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwLock.SRWLock_);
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
