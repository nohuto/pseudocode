/*
 * XREFs of ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18040093C
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803FCA10 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803FCB80 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1803FDC20 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x1803FDF60 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1803FF310 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803FFA1C (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x1804004F8 (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_SetConnection(
        CPlayToCharmSession *this,
        IPlayToDeviceConnectionPriv *pConnection,
        bool fAlreadyExists)
{
  void *hMutexHeld; // rcx
  HRESULT MutexName; // ebx
  unsigned __int64 v8; // rdx
  HANDLE Mutex; // rsi
  __int64 v10; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR rgchMutexName[264]; // [rsp+40h] [rbp-C0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwExclusive,
    &this->_srwLock.SRWLock_);
  if ( this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_ )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAgilePlayToDeviceConnection);
    hMutexHeld = this->_hMutexHeld;
    if ( hMutexHeld )
    {
      ReleaseMutex(hMutexHeld);
      CloseHandle(this->_hMutexHeld);
      this->_hMutexHeld = 0LL;
    }
    this->_connectionToken.value = 0LL;
    this->_fExistingConnection = 0;
  }
  MutexName = 0;
  if ( pConnection )
  {
    memset(&spszDeviceId, 0, sizeof(spszDeviceId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
    spszDeviceId._cchStringData = -1LL;
    spszDeviceId._cchStringDataCapacity = -1LL;
    MutexName = pConnection->GetTargetDeviceID(pConnection, (wchar_t **)&spszDeviceId);
    if ( MutexName < 0 )
      goto LABEL_20;
    MutexName = _GetMutexName(rgchMutexName, v8, spszDeviceId._pszStringData, this->_spszSourceAppID._pszStringData);
    if ( MutexName < 0 )
      goto LABEL_20;
    Mutex = CreateMutexExW(0LL, rgchMutexName, 1u, 0x110001u);
    MutexName = Mutex ? 0 : ResultFromKnownLastError();
    if ( MutexName < 0 )
      goto LABEL_20;
    if ( GetLastError() == 183 )
    {
      fAlreadyExists = 1;
      if ( !WaitForSingleObject(Mutex, 0xFFFFFFFF) )
        goto LABEL_16;
      MutexName = -2147467259;
    }
    if ( MutexName < 0 )
    {
LABEL_18:
      if ( Mutex )
      {
        ReleaseMutex(Mutex);
        CloseHandle(Mutex);
      }
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
      goto LABEL_21;
    }
LABEL_16:
    MutexName = AgileGitPtr::Initialize(
                  &this->_spAgilePlayToDeviceConnection,
                  v10,
                  &GUID_55446690_c275_46dc_94ae_6b783c04c425,
                  pConnection);
    if ( MutexName >= 0 )
    {
      this->_hMutexHeld = Mutex;
      Mutex = 0LL;
      this->_fExistingConnection = fAlreadyExists;
    }
    goto LABEL_18;
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)MutexName;
}
