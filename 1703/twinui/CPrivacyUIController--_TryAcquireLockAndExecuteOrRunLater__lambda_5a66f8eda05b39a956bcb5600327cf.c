/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf0f___ @ 0x1804A0A5C
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1804A13B0 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042A4E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIDisableWindow@@U?$InterfaceList@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8C8 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIOleWindow@@U-$InterfaceList@UIDisableWindow@@U.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18049C5FC (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cb148e6719333d37a4a51e10d74e672___ @ 0x1804A06C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3cb148e6719333d37a4a51e10d74e672___.c)
 *     _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x1804A0DCC (_lambda_5a66f8eda05b39a956bcb5600327cf0f_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf0f___(
        CPrivacyUIController *fn,
        const CPrivacyUIController::OnDesktopVisibilityChanged::__l5::<lambda_5a66f8eda05b39a956bcb5600327cf0f> *a2)
{
  unsigned int v4; // esi
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int dwCameraEventsCallingContext; // r8d
  CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater::__l7::<lambda_3cb148e6719333d37a4a51e10d74e672> options; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  lock.sync_ = (_RTL_SRWLOCK *)((unsigned __int64)&fn->_srwAppsCameraActivityLock & -(__int64)(TryAcquireSRWLockExclusive(&fn->_srwAppsCameraActivityLock.SRWLock_) != 0));
  if ( lock.sync_ )
  {
    lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator()(a2);
  }
  else
  {
    spThis.ptr_ = fn;
    if ( fn )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(fn);
    options.spThis.ptr_ = fn;
    if ( fn )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(fn);
    dwCameraEventsCallingContext = fn->_dwCameraEventsCallingContext;
    options.fn = *a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_3cb148e6719333d37a4a51e10d74e672___(
           v6,
           v5,
           dwCameraEventsCallingContext,
           &options);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&options.spThis);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v4;
}
