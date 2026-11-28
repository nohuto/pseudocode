/*
 * XREFs of _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x1804A0D54
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f63___ @ 0x1804A09AC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0___::Run @ 0x1804A16A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0___--Run.c)
 * Callees:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042A4E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIDisableWindow@@U?$InterfaceList@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8C8 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIOleWindow@@U-$InterfaceList@UIDisableWindow@@U.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18049C5FC (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x1804A0934 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804A25C8 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

char __fastcall lambda_2fe304584609c71555f1b7839da94f63_::operator()(CPrivacyUIController **a1)
{
  char result; // al
  CPrivacyUIController *v3; // rcx
  unsigned int v4; // edx
  Windows::Internal::TaskApartment v5; // ecx
  IUnknown **v6; // r8
  CPrivacyUIController *v7; // r10
  CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_2fe304584609c71555f1b7839da94f63>::()::__l8::<lambda_79fb00cddbaa325e54cac3266736dce2> ppDelayedTask; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+38h] [rbp+10h] BYREF

  result = *((_BYTE *)a1 + 8);
  (*a1)->_fLockScreenAppRunning = result;
  v3 = *a1;
  if ( v3->_fLockScreenAppRunning || v3->_fCurrentDisplayedCameraEventState )
  {
    result = CPrivacyUIController::_ShowCameraStateWithLock(v3);
    v7 = *a1;
    if ( !(*a1)->_fLockScreenAppRunning )
    {
      spThis.ptr_ = *a1;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v7);
      ppDelayedTask.spThis.ptr_ = v7;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v7);
      Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___(
        v5,
        v4,
        v6,
        &ppDelayedTask);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&ppDelayedTask.spThis);
      return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
    }
  }
  return result;
}
