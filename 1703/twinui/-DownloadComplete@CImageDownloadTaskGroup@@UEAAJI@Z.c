/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x18021E4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int uCookie)
{
  unsigned __int64 v2; // rbx
  bool v4; // si
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  bool *parray; // rax
  IImageDownloadedEventHandler *ptr; // rcx
  __int64 cCompletedDownloads; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  v2 = uCookie;
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->_srwLock.SRWLock_);
  v5 = (unsigned int)v2;
  v6 = v2 >= this->_rgfDownloadComplete._celem ? 0x80070057 : 0;
  if ( v5 < this->_rgfDownloadComplete._celem )
  {
    parray = this->_rgfDownloadComplete._parray;
    if ( !parray[v5] )
    {
      parray[v5] = 1;
      ptr = this->_spImageDownloadedHandler.ptr_;
      ++this->_cCompletedDownloads;
      if ( ptr )
        ptr->Invoke(ptr, this->_sprgImageUrls._parray[v5]);
      cCompletedDownloads = this->_cCompletedDownloads;
      v4 = cCompletedDownloads == this->_rgfDownloadComplete._celem;
      if ( cCompletedDownloads == this->_rgfDownloadComplete._celem )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spImageDownloadedHandler);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( v4 )
  {
    if ( SetEvent(this->_shAllDownloadsComplete._obj) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}
