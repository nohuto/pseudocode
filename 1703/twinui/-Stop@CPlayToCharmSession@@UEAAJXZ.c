/*
 * XREFs of ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1803FF310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJPEAPEAVCPlayToErrorToastHandler@@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1803FB620 (--$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND_.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x1803FEA88 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFF7C (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x18040039C (-_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18040093C (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x180400B48 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x180400C0C (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Stop(CPlayToCharmSession *this)
{
  void *value; // rcx
  IAgileReference *ptr; // rsi
  char v4; // r14
  void *OwningThread; // rcx
  IPlayToDeviceConnectionPriv *v6; // rbx
  IPlayToDeviceConnectionPriv *arg1; // [rsp+30h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+50h] [rbp-20h] BYREF
  PlayToDeviceConnectionStatePriv state; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+A8h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<CPlayToErrorToastHandler> spErrorToastHandler; // [rsp+B0h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+B8h] [rbp+48h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwExclusive,
    (_RTL_SRWLOCK *)&this->_spszPreferredUriScheme._cchStringDataCapacity);
  value = (void *)this->_connectionToken.value;
  this->_spSqmWriter.ptr_ = 0LL;
  if ( value )
  {
    ReleaseMutex(value);
    CloseHandle((HANDLE)this->_connectionToken.value);
    this->_connectionToken.value = 0LL;
  }
  ptr = this->_spAgilePlayToSource._spAgileReference.ptr_;
  v4 = BYTE3(this->_spAgileNowPlayingSessionManager._spAgileReference.ptr_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  OwningThread = this->_csList.cs_.OwningThread;
  if ( OwningThread )
  {
    if ( LODWORD(this->_csList.cs_.LockSemaphore) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)OwningThread + 48LL))(OwningThread);
    (*(void (__fastcall **)(void *))(*(_QWORD *)this->_csList.cs_.OwningThread + 64LL))(this->_csList.cs_.OwningThread);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_csList.cs_.OwningThread);
  }
  if ( ptr )
  {
    spPlayToDeviceConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
    if ( CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 24), &spPlayToDeviceConnection.ptr_) >= 0 )
    {
      if ( !v4 )
      {
        spPlayToDeviceConnection.ptr_->GetDeviceConnectionState(spPlayToDeviceConnection.ptr_, &state);
        if ( state == PTDCSP_CONNECTING || state == PTDCSP_CONNECTED && this->_spSqmWriter.ptr_ )
        {
          memset(&spszDeviceId, 0, sizeof(spszDeviceId));
          v6 = spPlayToDeviceConnection.ptr_;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
          spszDeviceId._cchStringData = -1LL;
          spszDeviceId._cchStringDataCapacity = -1LL;
          if ( v6->GetTargetDeviceID(v6, &spszDeviceId._pszStringData) >= 0 )
          {
            memset(&spszDisplayName, 0, sizeof(spszDisplayName));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
            spszDisplayName._cchStringData = -1LL;
            spszDisplayName._cchStringDataCapacity = -1LL;
            if ( CPlayToCharmSession::_GetDisplayName(
                   (CPlayToCharmSession *)((char *)this - 24),
                   spszDeviceId._pszStringData,
                   &spszDisplayName._pszStringData) >= 0 )
            {
              spErrorToastHandler.ptr_ = 0LL;
              arg1 = spPlayToDeviceConnection.ptr_;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spErrorToastHandler);
              Microsoft::WRL::Details::MakeAndInitialize<CPlayToErrorToastHandler,CPlayToErrorToastHandler,IPlayToDeviceConnectionPriv *,HWND__ * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                &spErrorToastHandler.ptr_,
                &arg1,
                (HWND__ **)&this->_spAgilePlayToDeviceConnection,
                (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_hwndSource,
                &spszDisplayName);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spErrorToastHandler);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
        }
      }
      CPlayToCharmSession::_UnregisterConnectionEvents(
        (CPlayToCharmSession *)((char *)this - 24),
        spPlayToDeviceConnection.ptr_);
      CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 24), 0LL, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  }
  CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 24));
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (Microsoft::WRL::Wrappers::CriticalSection *)&this->_deviceList._celem,
    (Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&state);
  CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll((CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper> *)&this->_sessionManagerToken);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&state);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return 0LL;
}
