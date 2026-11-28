/*
 * XREFs of ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180311F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_a9cd941188133f5ea4cdedb69d2710b8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a9cd941188133f5ea4cdedb69d2710b8_@@@Z @ 0x1803084B4 (--$QueueTask@V_lambda_a9cd941188133f5ea4cdedb69d2710b8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_df2c65ad88dc8acef89660336b92d893_::_lambda_df2c65ad88dc8acef89660336b92d893_ @ 0x1803097C4 (_lambda_df2c65ad88dc8acef89660336b92d893_--_lambda_df2c65ad88dc8acef89660336b92d893_.c)
 *     _lambda_df2c65ad88dc8acef89660336b92d893_::__lambda_df2c65ad88dc8acef89660336b92d893_ @ 0x18030A904 (_lambda_df2c65ad88dc8acef89660336b92d893_--__lambda_df2c65ad88dc8acef89660336b92d893_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18030EC30 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18031551C (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180326180 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionContextMenuClick(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        const unsigned __int16 *a4)
{
  char *v4; // rbx
  int UILanguage; // edi
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile int *v15; // rdx
  enum LoggerHelpers::SuggestionType *v17; // [rsp+28h] [rbp-E0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME v19; // [rsp+50h] [rbp-B8h] BYREF
  LoggerHelpers *v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-88h]
  char v26; // [rsp+88h] [rbp-80h]
  __int64 v27[3]; // [rsp+90h] [rbp-78h] BYREF
  char v28; // [rsp+A8h] [rbp-60h]
  __int64 v29[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v30; // [rsp+C8h] [rbp-40h]
  __int64 v31[15]; // [rsp+D0h] [rbp-38h] BYREF
  int CurrentViewMode; // [rsp+178h] [rbp+70h] BYREF

  v4 = (char *)this - 80;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 80),
                 (bool *)&CurrentViewMode);
  if ( UILanguage >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v29,
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v10);
    if ( UILanguage >= 0 )
    {
      memset(v27, 0, sizeof(v27));
      v28 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v27,
                     (__int64)a4,
                     0xFFFFFFFFFFFFFFFFuLL,
                     v11);
      if ( UILanguage >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 16),
                       (unsigned __int16 **)&v20);
        if ( UILanguage >= 0 )
        {
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          UILanguage = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                         v20,
                         (const unsigned __int16 *)a3,
                         (struct IItem *)&v23,
                         0LL,
                         v17);
          if ( UILanguage >= 0 )
          {
            CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v4);
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v19 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)v4;
            v19 = (_FILETIME)(*(unsigned __int64 *)&v19 / 0x2710 - 11644473600000LL);
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
            v12 = lambda_df2c65ad88dc8acef89660336b92d893_::_lambda_df2c65ad88dc8acef89660336b92d893_(
                    (__int64)v31,
                    (__int64 *)&SystemTimeAsFileTime,
                    v29,
                    &v23,
                    &v19,
                    v27,
                    &CurrentViewMode);
            UILanguage = Windows::Internal::ComTaskPool::QueueTask<_lambda_a9cd941188133f5ea4cdedb69d2710b8_>(
                           v14,
                           v13,
                           *((_DWORD *)this + 36),
                           v12);
            lambda_df2c65ad88dc8acef89660336b92d893_::__lambda_df2c65ad88dc8acef89660336b92d893_(v31);
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                (__int64)v4,
                v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  }
  return (unsigned int)UILanguage;
}
