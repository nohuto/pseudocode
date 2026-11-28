/*
 * XREFs of ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18030F070
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_df2c65ad88dc8acef89660336b92d893_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_df2c65ad88dc8acef89660336b92d893_@@@Z @ 0x180308A08 (--$QueueTask@V_lambda_df2c65ad88dc8acef89660336b92d893_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_df2c65ad88dc8acef89660336b92d893_::_lambda_df2c65ad88dc8acef89660336b92d893_ @ 0x1803097C4 (_lambda_df2c65ad88dc8acef89660336b92d893_--_lambda_df2c65ad88dc8acef89660336b92d893_.c)
 *     _lambda_df2c65ad88dc8acef89660336b92d893_::__lambda_df2c65ad88dc8acef89660336b92d893_ @ 0x18030A904 (_lambda_df2c65ad88dc8acef89660336b92d893_--__lambda_df2c65ad88dc8acef89660336b92d893_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18031551C (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180325D28 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppBarClick(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        const unsigned __int16 *a3)
{
  int PropertiesFromItem; // edi
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile int *v11; // rdx
  unsigned __int16 **v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  char v18; // [rsp+60h] [rbp-A0h]
  bool v19[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  char v22; // [rsp+80h] [rbp-80h]
  __int64 v23[3]; // [rsp+88h] [rbp-78h] BYREF
  char v24; // [rsp+A0h] [rbp-60h]
  __int64 v25[21]; // [rsp+A8h] [rbp-58h] BYREF
  int CurrentViewMode; // [rsp+160h] [rbp+60h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+178h] [rbp+78h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppBarClickEnter);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 80),
                         (bool *)&CurrentViewMode);
  if ( PropertiesFromItem >= 0 && !(_BYTE)CurrentViewMode )
  {
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v20 = -1LL;
    v21 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v19, &v15, v13);
    if ( PropertiesFromItem >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      v24 = 0;
      PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (__int64)v23,
                             (__int64)a3,
                             0xFFFFFFFFFFFFFFFFuLL,
                             v7);
      if ( PropertiesFromItem >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode((char *)this - 80);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v14 = (__int64)this - 80;
        SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
        if ( this != (CConnectedSearchShellService *)80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 80);
        v8 = lambda_df2c65ad88dc8acef89660336b92d893_::_lambda_df2c65ad88dc8acef89660336b92d893_(
               (__int64)v25,
               &v14,
               (__int64 *)v19,
               (__int64 *)&v15,
               &SystemTimeAsFileTime,
               v23,
               &CurrentViewMode);
        PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask<_lambda_df2c65ad88dc8acef89660336b92d893_>(
                               v10,
                               v9,
                               *((_DWORD *)this + 36),
                               v8);
        lambda_df2c65ad88dc8acef89660336b92d893_::__lambda_df2c65ad88dc8acef89660336b92d893_(v25);
        if ( this != (CConnectedSearchShellService *)80 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)this - 80,
            v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAppBarClickExit, PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
