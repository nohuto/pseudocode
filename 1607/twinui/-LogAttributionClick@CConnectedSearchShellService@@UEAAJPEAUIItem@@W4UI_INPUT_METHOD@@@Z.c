/*
 * XREFs of ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x18030F830
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_125487d8785cdf240d55adfa60c2c4c0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_125487d8785cdf240d55adfa60c2c4c0_@@@Z @ 0x180307D24 (--$QueueTask@V_lambda_125487d8785cdf240d55adfa60c2c4c0_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_125487d8785cdf240d55adfa60c2c4c0_::_lambda_125487d8785cdf240d55adfa60c2c4c0_ @ 0x180308E48 (_lambda_125487d8785cdf240d55adfa60c2c4c0_--_lambda_125487d8785cdf240d55adfa60c2c4c0_.c)
 *     _lambda_d9f9eab9e444a43f958a88a7beeff3dc_::__lambda_d9f9eab9e444a43f958a88a7beeff3dc_ @ 0x18030A880 (_lambda_d9f9eab9e444a43f958a88a7beeff3dc_--__lambda_d9f9eab9e444a43f958a88a7beeff3dc_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18031551C (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180325D28 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAttributionClick(__int64 a1, LoggerHelpers *a2, int a3)
{
  int PropertiesFromItem; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile int *v9; // rdx
  unsigned __int16 **v11; // [rsp+20h] [rbp-89h]
  __int64 v12; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-61h] BYREF
  __int64 v14; // [rsp+50h] [rbp-59h]
  __int64 v15; // [rsp+58h] [rbp-51h]
  char v16; // [rsp+60h] [rbp-49h]
  bool v17[8]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v18; // [rsp+70h] [rbp-39h]
  __int64 v19; // [rsp+78h] [rbp-31h]
  char v20; // [rsp+80h] [rbp-29h]
  __int64 v21[15]; // [rsp+88h] [rbp-21h] BYREF
  int CurrentViewMode; // [rsp+110h] [rbp+67h] BYREF
  int v23; // [rsp+120h] [rbp+77h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+128h] [rbp+7Fh] BYREF

  v23 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionClickEnter);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 80),
                         (bool *)&CurrentViewMode);
  if ( PropertiesFromItem >= 0 && !(_BYTE)CurrentViewMode )
  {
    *(_QWORD *)v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v20 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    v18 = -1LL;
    v19 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v17, &v13, v11);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v12 = a1 - 80;
      SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1 - 80);
      v6 = lambda_125487d8785cdf240d55adfa60c2c4c0_::_lambda_125487d8785cdf240d55adfa60c2c4c0_(
             (__int64)v21,
             &v12,
             (__int64 *)v17,
             (__int64 *)&v13,
             &SystemTimeAsFileTime,
             &v23,
             &CurrentViewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask<_lambda_125487d8785cdf240d55adfa60c2c4c0_>(
                             v8,
                             v7,
                             *(_DWORD *)(a1 + 144),
                             v6);
      lambda_d9f9eab9e444a43f958a88a7beeff3dc_::__lambda_d9f9eab9e444a43f958a88a7beeff3dc_(v21);
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          a1 - 80,
          v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionClickExit, PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
