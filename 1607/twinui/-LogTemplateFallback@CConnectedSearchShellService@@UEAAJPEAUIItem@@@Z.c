/*
 * XREFs of ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x180312630
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_4b02a7fee63eb168409c88395febfffc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_4b02a7fee63eb168409c88395febfffc_@@@Z @ 0x180307FEC (--$QueueTask@V_lambda_4b02a7fee63eb168409c88395febfffc_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::_lambda_de3fb03487af7160ef5e406bce6d73ea_ @ 0x180309340 (_lambda_de3fb03487af7160ef5e406bce6d73ea_--_lambda_de3fb03487af7160ef5e406bce6d73ea_.c)
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_ @ 0x18030A5DC (_lambda_de3fb03487af7160ef5e406bce6d73ea_--__lambda_de3fb03487af7160ef5e406bce6d73ea_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180325D28 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateFallback(
        CConnectedSearchShellService *this,
        struct IItem *a2)
{
  int PropertiesFromItem; // edi
  struct IItem *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile int *v9; // rdx
  unsigned __int16 **v11; // [rsp+20h] [rbp-59h]
  unsigned __int16 *v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+38h] [rbp-41h]
  __int64 v14; // [rsp+40h] [rbp-39h]
  char v15; // [rsp+48h] [rbp-31h]
  bool v16[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  char v19; // [rsp+68h] [rbp-11h]
  __int64 v20[10]; // [rsp+70h] [rbp-9h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+77h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateFallbackEventEnter);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 80),
                         (bool *)&SystemTimeAsFileTime);
  if ( PropertiesFromItem >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    *(_QWORD *)v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v19 = 0;
    v15 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    v17 = -1LL;
    v18 = -1LL;
    LOBYTE(v5) = 1;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v5, (bool)v16, &v12, v11);
    if ( PropertiesFromItem >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v22 = (__int64)this - 80;
      SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      if ( this != (CConnectedSearchShellService *)80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 80);
      v6 = lambda_de3fb03487af7160ef5e406bce6d73ea_::_lambda_de3fb03487af7160ef5e406bce6d73ea_(
             (__int64)v20,
             &v22,
             (__int64 *)v16,
             (__int64 *)&SystemTimeAsFileTime,
             (__int64 *)&v12);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask<_lambda_4b02a7fee63eb168409c88395febfffc_>(
                             v8,
                             v7,
                             *((_DWORD *)this + 36),
                             v6);
      lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_(v20);
      if ( this != (CConnectedSearchShellService *)80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)this - 80,
          v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogTemplateFallbackEventExit,
      PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
