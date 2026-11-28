/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803F93D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMiracastConnectionEventHandlerAdapter_ @ 0x1803F6F78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMir.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x1803F8CCC (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803F9E90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x1803FA0DC (WPP_SF_lSl.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1804B3E10 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     IsMiracastSupportedByWlanStack @ 0x1804B43A4 (IsMiracastSupportedByWlanStack.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(DevicesCharmProjectionManager *this)
{
  int AvailableDisplayInformation; // esi
  MiracastConnection *ptr; // r15
  bool v4; // al
  const _GUID *v5; // r8
  bool v6; // zf
  bool v7; // al
  PVOID *v8; // rcx
  PVOID *v9; // rdx
  PVOID *v10; // rcx
  int v11; // r9d
  MiracastConnection *v12; // rbx
  Microsoft::WRL::EventSource<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_d54bb12b5bf7d630760f4d9f03d0fbd2> v13; // cl
  Microsoft::WRL::Details::EventTargetArray *v14; // rbx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strInUseWirelessDisplayInterfaceID; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> fIsConnectedWirelessDisplayActive; // [rsp+90h] [rbp+40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > fIsWirelessDisplayConnected; // [rsp+98h] [rbp+48h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+A0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      this->_iStartupCount);
  }
  ptr = this->_spCurrentConnection.ptr_;
  LOBYTE(fIsConnectedWirelessDisplayActive.ptr_) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &fIsConnectedWirelessDisplayActive);
  if ( LOBYTE(fIsConnectedWirelessDisplayActive.ptr_) )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v4 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v4 = 0;
  }
  this->_fIsSessionRemoteable = v4;
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    *(_WORD *)&this->_fIsSecondaryWiredDisplayConnected = 0;
    this->_fIsMiracastSupported = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    memset(&strInUseWirelessDisplayInterfaceID, 0, sizeof(strInUseWirelessDisplayInterfaceID));
    AvailableDisplayInformation = GetAvailableDisplayInformation(
                                    &this->_fIsSecondaryWiredDisplayConnected,
                                    (bool *)&fIsWirelessDisplayConnected,
                                    (bool *)&fIsConnectedWirelessDisplayActive,
                                    &this->_fIsUnconnectedForciblePortAvailable);
    if ( AvailableDisplayInformation >= 0 )
    {
      fIsWirelessDisplayConnected.m_ptr = 0LL;
      if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&fIsWirelessDisplayConnected) < 0
        || (v6 = !IsMiracastSupportedByWlanStack(), v7 = 1, v6) )
      {
        v7 = 0;
      }
      this->_fIsMiracastSupported = v7;
      v8 = (PVOID *)WPP_GLOBAL_Control;
      v9 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x20u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, v7);
          v8 = (PVOID *)WPP_GLOBAL_Control;
        }
        if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
          WPP_SF_lSl(
            (unsigned __int64)v8[12],
            (unsigned __int16)v9,
            v5,
            this->_fIsSecondaryWiredDisplayConnected,
            0LL,
            this->_fIsUnconnectedForciblePortAvailable);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strInUseWirelessDisplayInterfaceID);
  }
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( !this->_iStartupCount )
    {
      v10 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( !this->_pWnfSubscription )
      {
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
          WPP_SF_((unsigned __int64)v10[12], 0x24u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
        AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock(this);
      }
    }
    if ( AvailableDisplayInformation >= 0 )
    {
      v11 = this->_iStartupCount + 1;
      this->_iStartupCount = v11;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x25u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, v11);
      }
    }
  }
  v12 = this->_spCurrentConnection.ptr_;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v12 != ptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    fIsConnectedWirelessDisplayActive.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &fIsWirelessDisplayConnected,
      &this->_projectManagerEventSource.targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      &fIsConnectedWirelessDisplayActive,
      &this->_projectManagerEventSource.targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&fIsWirelessDisplayConnected);
    v14 = fIsConnectedWirelessDisplayActive.ptr_;
    if ( fIsConnectedWirelessDisplayActive.ptr_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMiracastConnectionEventHandlerAdapter_(
        v13,
        fIsConnectedWirelessDisplayActive.ptr_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_projectManagerEventSource);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
    }
  }
  return (unsigned int)AvailableDisplayInformation;
}
