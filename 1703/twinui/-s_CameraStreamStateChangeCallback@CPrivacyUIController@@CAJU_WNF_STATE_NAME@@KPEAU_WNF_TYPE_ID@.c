/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1804A2B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18042A4E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIOleWindow@@U?$InterfaceList@UIDisableWindow@@U?$InterfaceList@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8C8 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIOleWindow@@U-$InterfaceList@UIDisableWindow@@U.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18049C5FC (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x1804A0834 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        _WNF_STATE_NAME __formal,
        unsigned int a2,
        _WNF_TYPE_ID *a3,
        CPrivacyUIController *pCallbackContext,
        void *pBuffer,
        unsigned __int64 cbLength)
{
  unsigned int v7; // esi
  unsigned __int8 *v8; // rdi
  Windows::Internal::TaskOptions v9; // edx
  Windows::Internal::TaskApartment v10; // ecx
  unsigned int dwCameraEventsCallingContext; // r8d
  int v12; // ebx
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+20h] [rbp-28h] BYREF
  CPrivacyUIController::s_CameraStreamStateChangeCallback::__l5::<lambda_e1571c455a7c0416b15eb8bb80d87d1a> options; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int8 *pLocalBuffer; // [rsp+68h] [rbp+20h] BYREF

  spThis.ptr_ = pCallbackContext;
  if ( pCallbackContext )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(pCallbackContext);
  v7 = cbLength;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&__formal, 1, (unsigned int)cbLength, (void **)&pLocalBuffer) >= 0 )
  {
    v8 = pLocalBuffer;
    memcpy_0(pLocalBuffer, pBuffer, v7);
    options.spThis.ptr_ = pCallbackContext;
    if ( pCallbackContext )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(pCallbackContext);
    dwCameraEventsCallingContext = pCallbackContext->_dwCameraEventsCallingContext;
    options.pLocalBuffer = v8;
    options.cbLength = v7;
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___(
            v10,
            v9,
            dwCameraEventsCallingContext,
            &options);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&options.spThis);
    if ( v12 < 0 )
      CoTaskMemFree(v8);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
  return 0LL;
}
