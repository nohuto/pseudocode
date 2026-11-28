/*
 * XREFs of ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x180312180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@Z @ 0x180307DA4 (--$QueueTask@V_lambda_2523032462d1e91cfaeb4f9eaa5116b4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x180308FBC (_lambda_2523032462d1e91cfaeb4f9eaa5116b4_--_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0.c)
 *     _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_ @ 0x18030A544 (_lambda_2523032462d1e91cfaeb4f9eaa5116b4_--__lambda_2523032462d1e91cfaeb4f9eaa5116b4_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18030EC30 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSuggestionItemLayout(
        CConnectedSearchShellService *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectArray *a4)
{
  char *v4; // rbx
  int UILanguage; // edi
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile int *v15; // rdx
  unsigned __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h]
  __int64 v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  char *v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23[3]; // [rsp+78h] [rbp-90h] BYREF
  char v24; // [rsp+90h] [rbp-78h]
  __int64 v25[3]; // [rsp+98h] [rbp-70h] BYREF
  char v26; // [rsp+B0h] [rbp-58h]
  _BYTE v27[128]; // [rsp+B8h] [rbp-50h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+168h] [rbp+60h] BYREF

  v4 = (char *)this - 80;
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 80),
                 (bool *)&SystemTimeAsFileTime);
  if ( UILanguage >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    memset(v25, 0, sizeof(v25));
    v26 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)v25,
                   (__int64)a2,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v10);
    if ( UILanguage >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      v24 = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v23,
                     (__int64)a3,
                     0xFFFFFFFFFFFFFFFFuLL,
                     v11);
      if ( UILanguage >= 0 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        LOBYTE(v21) = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)((char *)this + 16),
                       &v18);
        if ( UILanguage >= 0 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          v22 = v4;
          v17 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
          if ( v4 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
          SystemTimeAsFileTime = (_FILETIME)a4;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&SystemTimeAsFileTime);
          v12 = lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
                  (__int64)v27,
                  (__int64 *)&v22,
                  v25,
                  v23,
                  (__int64 *)&v18,
                  &v17,
                  &SystemTimeAsFileTime);
          UILanguage = Windows::Internal::ComTaskPool::QueueTask<_lambda_2523032462d1e91cfaeb4f9eaa5116b4_>(
                         v14,
                         v13,
                         *((_DWORD *)this + 37),
                         v12);
          lambda_2523032462d1e91cfaeb4f9eaa5116b4_::__lambda_2523032462d1e91cfaeb4f9eaa5116b4_((__int64)v27);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&SystemTimeAsFileTime);
          if ( v4 )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v4,
              v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  }
  return (unsigned int)UILanguage;
}
