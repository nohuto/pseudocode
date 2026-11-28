/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1803F9230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMiracastConnectionEventHandlerAdapter_ @ 0x1803F6F78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMir.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x1803F71D8 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803F90D4 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1803F9E90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        wchar_t *pszTargetDeviceInterfaceID,
        bool fIsAutoConnect,
        IMiracastConnection **ppConnection)
{
  signed int v8; // eax
  signed int v9; // edi
  Windows::Internal::GitEventSourceSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> > *p_projectManagerEventSource; // rsi
  Microsoft::WRL::EventSource<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_d54bb12b5bf7d630760f4d9f03d0fbd2> v11; // cl
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<MiracastConnection> spConnection; // [rsp+60h] [rbp+30h] BYREF
  wchar_t *arg2; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *arg1; // [rsp+78h] [rbp+48h] BYREF

  arg2 = pszTargetDeviceInterfaceID;
  if ( ppConnection )
    *ppConnection = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x2Au,
      WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
      pszTargetDeviceInterfaceID);
  }
  v8 = -2147483634;
  v9 = this->_fIsSessionRemoteable ? 0x8000000E : 0;
  if ( !this->_fIsSessionRemoteable )
  {
    if ( !this->_spCurrentConnection.ptr_ )
      v8 = this->_fIsSessionRemoteable ? 0x8000000E : 0;
    v9 = v8;
    if ( v8 >= 0 )
    {
      spConnection.ptr_ = 0LL;
      arg1 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
             &spConnection.ptr_,
             &arg1,
             (const wchar_t **)&arg2);
      if ( v9 >= 0 )
      {
        if ( ppConnection )
          v9 = spConnection.ptr_->QueryInterface(
                 spConnection.ptr_,
                 &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                 (void **)ppConnection);
        if ( v9 >= 0 )
        {
          DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, spConnection.ptr_);
          MiracastConnection::StartConnection(this->_spCurrentConnection.ptr_, fIsAutoConnect);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v9 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    spConnection.ptr_ = 0LL;
    p_projectManagerEventSource = &this->_projectManagerEventSource;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&arg1,
      &this->_projectManagerEventSource.targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&spConnection,
      &this->_projectManagerEventSource.targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&arg1);
    ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spConnection.ptr_;
    if ( spConnection.ptr_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMiracastConnectionEventHandlerAdapter_(
        v11,
        (Microsoft::WRL::Details::EventTargetArray *)spConnection.ptr_,
        (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)p_projectManagerEventSource);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    }
  }
  return (unsigned int)v9;
}
