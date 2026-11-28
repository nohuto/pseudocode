/*
 * XREFs of ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x18021E794
 * Callers:
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18021E830 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::IsImagePrefetched(
        CImageDownloadTaskGroup *this,
        const wchar_t *pszImage,
        int *pfIsPrefetched)
{
  unsigned int v5; // ebx
  __int64 v7; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *pfIsPrefetched = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwLock.SRWLock_);
  v7 = 0LL;
  if ( this->_sprgImageUrls._celem )
  {
    while ( CompareStringOrdinal(this->_sprgImageUrls._parray[v7], -1, pszImage, -1, 1) != 2 )
    {
      if ( ++v7 >= this->_sprgImageUrls._celem )
        goto LABEL_4;
    }
    *pfIsPrefetched = this->_rgfDownloadComplete._parray[v7];
  }
  else
  {
LABEL_4:
    v5 = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v5;
}
