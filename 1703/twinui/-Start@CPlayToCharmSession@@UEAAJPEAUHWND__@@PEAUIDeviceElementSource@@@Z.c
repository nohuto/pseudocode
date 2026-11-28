/*
 * XREFs of ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1803FF060
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B5A98 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804006F8 (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18040071C (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Start(
        CPlayToCharmSession *this,
        IDevicesCharmSqmWriter *hwndMessage,
        IAppLayoutItem *pSource)
{
  void **p_OwningThread; // r14
  int v7; // r8d
  BOOL v8; // r9d
  unsigned int v9; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v10; // rcx
  BOOL v11; // eax
  unsigned int flags; // eax
  bool v13; // zf
  void *v14; // rcx
  int v15; // ebx
  CPlayToCharmSession *v16; // rdi
  int v17; // eax
  _PresentationOptions presentationOptions; // [rsp+20h] [rbp-E0h] BYREF
  _EnumerationConstraints enumerationFilter; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+280h] [rbp+180h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+288h] [rbp+188h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwExclusive,
    (_RTL_SRWLOCK *)&this->_spszPreferredUriScheme._cchStringDataCapacity);
  this->_spSqmWriter.ptr_ = hwndMessage;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  p_OwningThread = &this->_csList.cs_.OwningThread;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_csList.cs_.OwningThread,
    pSource);
  v7 = *(_DWORD *)&this->_fAppInvoked;
  v8 = (this->_fAppInvoked & 0xA) == 0xA && (v7 & 5) == 0;
  if ( BYTE4(this->_csList.cs_.LockSemaphore)
    || (v7 & 8) != 0
    && !v8
    && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&this->_spszDeviceID) )
  {
    v16 = (CPlayToCharmSession *)((char *)this - 24);
    v17 = CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 24));
    goto LABEL_37;
  }
  v9 = 0x20000000;
  enumerationFilter.type = DDIT_Interface;
  enumerationFilter.deviceClass.Data1 = 3;
  if ( (v7 & 2) != 0 )
    v9 = 536870913;
  enumerationFilter.flags = v9;
  if ( (v7 & 4) != 0 )
  {
    v9 |= 2u;
    enumerationFilter.flags = v9;
  }
  if ( (v7 & 1) != 0 )
  {
    v9 |= 4u;
    enumerationFilter.flags = v9;
  }
  if ( v8 )
    enumerationFilter.flags = v9 | 0x10;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&this->_spszDeviceID) )
  {
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
            v10,
            L"http",
            4uLL) == 2
       || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
            &this->_spszDeviceID,
            L"https",
            5uLL) == 2
       || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
            &this->_spszDeviceID,
            L"rtsp",
            4uLL) == 2;
    if ( (this->_fAppInvoked & 8) != 0 )
    {
      if ( v11 )
      {
        flags = enumerationFilter.flags | 0x10000008;
LABEL_29:
        enumerationFilter.flags = flags;
        goto LABEL_30;
      }
      flags = enumerationFilter.flags & 0xFFFFFFF8;
    }
    else
    {
      v13 = !v11;
      flags = enumerationFilter.flags;
      if ( !v13 )
      {
LABEL_30:
        if ( (flags & 8) != 0
          && (int)StringCchCopyW(enumerationFilter.szProtocolName, 0x104uLL, this->_spszDeviceID._pszStringData) < 0 )
        {
          enumerationFilter.flags &= ~8u;
        }
        goto LABEL_33;
      }
    }
    flags |= 8u;
    goto LABEL_29;
  }
LABEL_33:
  v14 = *p_OwningThread;
  presentationOptions.flags = DES_PF_INCLUDE_OFFLINE_DEVICES;
  presentationOptions.nAutomationIdIndexBase = 1000;
  v15 = (*(__int64 (__fastcall **)(void *, _EnumerationConstraints *, _PresentationOptions *))(*(_QWORD *)v14 + 24LL))(
          v14,
          &enumerationFilter,
          &presentationOptions);
  if ( v15 < 0 )
    goto LABEL_41;
  v16 = (CPlayToCharmSession *)((char *)this - 24);
  v15 = (*(__int64 (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)*p_OwningThread + 40LL))(
          *p_OwningThread,
          (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPlayToCharmSession,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IPlayToDeviceConnectionPrivEventHandler,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil> > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._csList.cs_.SpinCount >> 64),
          &this->_csList.cs_.LockSemaphore);
  if ( v15 < 0 )
    goto LABEL_41;
  v17 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)*p_OwningThread + 56LL))(*p_OwningThread);
LABEL_37:
  v15 = v17;
  if ( v17 >= 0 )
  {
    spNowPlayingSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    if ( CPlayToCharmSession::_GetSessionManager(v16, &spNowPlayingSessionManager.ptr_) >= 0 )
      spNowPlayingSessionManager.ptr_->RegisterEventHandler(
        spNowPlayingSessionManager.ptr_,
        (INowPlayingSessionManagerEventHandler *)((unsigned __int64)&this->gap8 & -(__int64)(v16 != 0LL)),
        (EventRegistrationToken *)&this->_spszPreferredUriScheme._cchStringData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  }
LABEL_41:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)v15;
}
