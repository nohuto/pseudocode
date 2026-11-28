/*
 * XREFs of ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1803F8770
 * Callers:
 *     ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803F8750 (-MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMiracastConnectionEventHandlerAdapter_ @ 0x1803F6F78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMir.c)
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803F82E8 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z @ 0x1803F8678 (-IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z.c)
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803F9D20 (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803F9E90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803F9F3C (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     WPP_SF_SDD @ 0x1803FA054 (WPP_SF_SDD_ea_1803FA054.c)
 */

void __fastcall DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
        DevicesCharmProjectionManager *this,
        _WNF_STATE_NAME pNotification,
        unsigned int __formal,
        _RTL_CRITICAL_SECTION *a4,
        const _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  const _GUID *v6; // r8
  PVOID *v7; // rcx
  const _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *v8; // rbx
  MiracastConnection *ptr; // rsi
  MiracastConnectionState v10; // eax
  const _GUID *v11; // r8
  MiracastConnection *v12; // rbx
  Microsoft::WRL::EventSource<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_d54bb12b5bf7d630760f4d9f03d0fbd2> v13; // cl
  _RTL_CRITICAL_SECTION *sync; // rbx
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+68h] [rbp+20h] BYREF

  lock.sync_ = a4;
  result._pLock = (XWinRT::SRWLock *)pNotification;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  v7 = (PVOID *)WPP_GLOBAL_Control;
  v8 = a5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x32u,
      v6,
      a5->NetworkDisplayDeviceName,
      a5->Miracast.DeviceState,
      a5->Miracast.Status);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  ptr = this->_spCurrentConnection.ptr_;
  if ( ptr )
  {
    if ( MiracastConnection::IsConnectionForDisplayDevice(this->_spCurrentConnection.ptr_, v8->NetworkDisplayDeviceName)
      && MiracastConnection::TryUpdateState(
           this->_spCurrentConnection.ptr_,
           v8->Miracast.DeviceState,
           v8->Miracast.Status) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x33u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
      }
      v10 = this->_spCurrentConnection.ptr_->GetCurrentConnectionState(this->_spCurrentConnection.ptr_);
      DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(this, v10, v11);
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x34u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
      }
      DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
    }
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !this->_spCurrentConnection.ptr_ )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v7[12], 0x35u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
      this,
      v8->NetworkDisplayDeviceName,
      v8->Miracast.DeviceState,
      v8->Miracast.Status);
  }
  v12 = this->_spCurrentConnection.ptr_;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v12 != ptr )
  {
    lock.sync_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
      &this->_projectManagerEventSource.targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&lock,
      &this->_projectManagerEventSource.targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
    sync = lock.sync_;
    if ( lock.sync_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMiracastConnectionEventHandlerAdapter_(
        v13,
        (Microsoft::WRL::Details::EventTargetArray *)lock.sync_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_projectManagerEventSource);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)sync);
    }
  }
}
