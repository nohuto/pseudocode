/*
 * XREFs of ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18021E830
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18020FC90 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x18021E794 (-IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CImageDownloader::IsImagePrefetched(
        CImageDownloader *this,
        const wchar_t *pszImage,
        int *pfIsPrefetched)
{
  CImageDownloadTaskGroup *ptr; // rcx
  int IsImagePrefetched; // ebx
  CImageDownloadTaskGroup *v8; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  *pfIsPrefetched = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwLock.SRWLock_);
  ptr = this->_spOutstandingPreFetchImageTaskGroup.ptr_;
  if ( !ptr
    || (IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(ptr, pszImage, pfIsPrefetched),
        IsImagePrefetched < 0) )
  {
    v8 = this->_spOutstandingDeferredPreFetchImageTaskGroup.ptr_;
    if ( v8 )
      IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(v8, pszImage, pfIsPrefetched);
    else
      IsImagePrefetched = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)IsImagePrefetched;
}
