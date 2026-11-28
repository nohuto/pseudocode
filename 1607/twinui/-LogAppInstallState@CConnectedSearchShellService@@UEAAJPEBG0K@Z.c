/*
 * XREFs of ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z @ 0x18030F290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@Z @ 0x180308270 (--$QueueTask@V_lambda_9453ec603dc2be4e64637db9fbe0b047_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::_lambda_de3fb03487af7160ef5e406bce6d73ea_ @ 0x180309340 (_lambda_de3fb03487af7160ef5e406bce6d73ea_--_lambda_de3fb03487af7160ef5e406bce6d73ea_.c)
 *     _lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_ @ 0x18030A5DC (_lambda_de3fb03487af7160ef5e406bce6d73ea_--__lambda_de3fb03487af7160ef5e406bce6d73ea_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z @ 0x1803260E4 (-GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogAppInstallState(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        LoggerHelpers *a3,
        unsigned int a4)
{
  char *v4; // rbx
  int TelemetryIdFromAppInstallState; // edi
  __int64 v10; // r9
  unsigned __int16 **v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile int *v15; // rdx
  _FILETIME v17; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v18[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h]
  __int64 v20; // [rsp+48h] [rbp-51h]
  char v21; // [rsp+50h] [rbp-49h]
  __int64 v22[3]; // [rsp+58h] [rbp-41h] BYREF
  char v23; // [rsp+70h] [rbp-29h]
  __int64 v24[11]; // [rsp+78h] [rbp-21h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+100h] [rbp+67h] BYREF

  v4 = (char *)this - 80;
  TelemetryIdFromAppInstallState = CConnectedSearchShellService::_EnsureLoggerInitialized(
                                     (CConnectedSearchShellService *)((char *)this - 80),
                                     (bool *)&SystemTimeAsFileTime);
  if ( TelemetryIdFromAppInstallState >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    TelemetryIdFromAppInstallState = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       (__int64)v22,
                                       (__int64)a2,
                                       0xFFFFFFFFFFFFFFFFuLL,
                                       v10);
    if ( TelemetryIdFromAppInstallState >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *(_QWORD *)v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v17 = SystemTimeAsFileTime;
      v21 = 0;
      SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      v19 = -1LL;
      v20 = -1LL;
      TelemetryIdFromAppInstallState = LoggerHelpers::GetTelemetryIdFromAppInstallState(
                                         a3,
                                         (const unsigned __int16 *)a4,
                                         (unsigned int)v18,
                                         v11);
      if ( TelemetryIdFromAppInstallState >= 0 )
      {
        v17 = (_FILETIME)v4;
        if ( v4 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
        v12 = lambda_de3fb03487af7160ef5e406bce6d73ea_::_lambda_de3fb03487af7160ef5e406bce6d73ea_(
                (__int64)v24,
                (__int64 *)&v17,
                v22,
                (__int64 *)&SystemTimeAsFileTime,
                (__int64 *)v18);
        TelemetryIdFromAppInstallState = Windows::Internal::ComTaskPool::QueueTask<_lambda_9453ec603dc2be4e64637db9fbe0b047_>(
                                           v14,
                                           v13,
                                           *((_DWORD *)this + 36),
                                           v12);
        lambda_de3fb03487af7160ef5e406bce6d73ea_::__lambda_de3fb03487af7160ef5e406bce6d73ea_(v24);
        if ( v4 )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v4,
            v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  return (unsigned int)TelemetryIdFromAppInstallState;
}
