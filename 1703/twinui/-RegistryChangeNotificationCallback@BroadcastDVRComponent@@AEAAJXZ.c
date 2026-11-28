/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180064028
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800CDBD0 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060FE0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18007E45C (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800B3498 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x1800B3628 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_ada185189abb389ce449ddc8fe061d95___ @ 0x1800B8A24 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_ada185189abb389ce449ddc8fe061d95___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // si
  bool v3; // bl
  unsigned int dwCallingContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v5; // rax
  void (*Release)(void); // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int (__fastcall *v9)(IUnknown *); // rax
  bool v11; // al
  bool v12; // al
  BroadcastDVRComponent::RegistryChangeNotificationCallback::__l2::<lambda_ada185189abb389ce449ddc8fe061d95> lambda; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int dwValue; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+98h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+A0h] [rbp+50h] BYREF

  dwValue = 0;
  spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  v2 = 0;
  v3 = 0;
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
    this->_fGameDVRRegKeyEnabled,
    this->_fHistoricalCaptureEnabled,
    this->_fHistoricalCaptureEnabledOnBattery,
    this->_fHistoricalCaptureEnabledOnWirelessDesktop);
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"AppCaptureEnabled",
         &dwValue) >= 0 )
  {
    if ( !this->_fGameDVRRegKeyEnabled )
    {
      if ( !dwValue )
        goto LABEL_29;
      v2 = 1;
    }
    if ( dwValue )
    {
      v11 = 1;
LABEL_30:
      this->_fGameDVRRegKeyEnabled = v11;
      goto LABEL_2;
    }
LABEL_29:
    v11 = 0;
    goto LABEL_30;
  }
LABEL_2:
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureEnabled",
         &dwValue) < 0 )
    goto LABEL_3;
  if ( !this->_fHistoricalCaptureEnabled )
  {
    if ( !dwValue )
    {
LABEL_36:
      v12 = 0;
      goto LABEL_37;
    }
    v3 = 1;
  }
  if ( !dwValue )
    goto LABEL_36;
  v12 = 1;
LABEL_37:
  this->_fHistoricalCaptureEnabled = v12;
  if ( v12 && v2 )
    v3 = 1;
LABEL_3:
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureOnBatteryAllowed",
         &dwValue) >= 0 )
    this->_fHistoricalCaptureEnabledOnBattery = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"HistoricalCaptureOnWirelessDisplayAllowed",
         &dwValue) >= 0 )
    this->_fHistoricalCaptureEnabledOnWirelessDesktop = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"MicrophoneCaptureEnabled",
         &dwValue) >= 0 )
    this->_fAppCaptureMicrophoneCaptureEnabledByDefault = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         L"CameraCaptureEnabledByDefault",
         &dwValue) >= 0 )
    this->_fAppCaptureCameraCaptureEnabledByDefault = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         L"MicrophoneCaptureEnabledByDefault",
         &dwValue) >= 0 )
    this->_fAppBroadcastMicrophoneCaptureEnabledByDefault = dwValue != 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Broadcast\\GlobalConfig",
         L"CameraCaptureEnabledByDefault",
         &dwValue) >= 0 )
    this->_fAppBroadcastCameraCaptureEnabledByDefault = dwValue != 0;
  lambda.fStartHistoricalCaptureForInFocusGame = v3;
  lambda.spThis.ptr_ = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&lambda.spThis);
  dwCallingContext = this->_dwCallingContext;
  v5 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_ada185189abb389ce449ddc8fe061d95___(&result, &lambda);
  Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, dwCallingContext, 0, v5->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  if ( lambda.spThis.ptr_ )
  {
    Release = (void (*)(void))lambda.spThis.ptr_->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(lambda.spThis.ptr_);
    else
      Release();
  }
  v7 = GameDVR_OutputDebug::Initialize();
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3F2u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v7);
  v8 = RegNotifyChangeKeyValue(this->_hkGameDVR, 1, 0x10000004u, this->_hRegistryEvent, 1);
  GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnExit(
    this->_fGameDVRRegKeyEnabled,
    this->_fHistoricalCaptureEnabled,
    this->_fHistoricalCaptureEnabledOnBattery,
    this->_fHistoricalCaptureEnabledOnWirelessDesktop);
  v9 = this->Release;
  if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(this);
  else
    v9(this);
  return v8;
}
