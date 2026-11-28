/*
 * XREFs of ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x180312380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@Z @ 0x180307EC8 (--$QueueTask@V_lambda_33b0dafb8331e9a26b563dc82e66818e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_33b0dafb8331e9a26b563dc82e66818e_::_lambda_33b0dafb8331e9a26b563dc82e66818e__0 @ 0x180309190 (_lambda_33b0dafb8331e9a26b563dc82e66818e_--_lambda_33b0dafb8331e9a26b563dc82e66818e__0.c)
 *     _lambda_33b0dafb8331e9a26b563dc82e66818e_::__lambda_33b0dafb8331e9a26b563dc82e66818e_ @ 0x18030A590 (_lambda_33b0dafb8331e9a26b563dc82e66818e_--__lambda_33b0dafb8331e9a26b563dc82e66818e_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x180315344 (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180325D28 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180328F7C (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateError(
        CConnectedSearchShellService *this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int PropertiesFromItem; // edi
  __int64 v8; // r9
  struct IItem *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  volatile int *v13; // rdx
  unsigned __int16 **v15; // [rsp+20h] [rbp-E0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+60h] [rbp-A0h]
  char v21; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  char v25; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  char v29; // [rsp+A8h] [rbp-58h]
  __int64 v30[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v31; // [rsp+C8h] [rbp-38h]
  __int64 v32[26]; // [rsp+D0h] [rbp-30h] BYREF
  CImpressionData *v33; // [rsp+1B0h] [rbp+B0h] BYREF
  int v34; // [rsp+1C8h] [rbp+C8h] BYREF

  v34 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateErrorEventEnter);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 80),
                         (bool *)&v33);
  if ( PropertiesFromItem >= 0 && !(_BYTE)v33 )
  {
    memset(v30, 0, sizeof(v30));
    v31 = 0;
    PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v30,
                           (__int64)a3,
                           0xFFFFFFFFFFFFFFFFuLL,
                           v8);
    if ( PropertiesFromItem >= 0 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      LOBYTE(v9) = 1;
      PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, v9, (bool)&v18, &v26, v15);
      if ( PropertiesFromItem >= 0 )
      {
        v33 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        PropertiesFromItem = CConnectedSearchShellService::_FindMatchingActiveImpression(
                               (CConnectedSearchShellService *)((char *)this - 80),
                               v18,
                               &v33);
        if ( PropertiesFromItem >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          PropertiesFromItem = CImpressionData::GetErrorTracingData(v33, &v22);
          if ( PropertiesFromItem >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v17 = SystemTimeAsFileTime;
            SystemTimeAsFileTime = (_FILETIME)((char *)this - 80);
            v17 = (_FILETIME)(*(unsigned __int64 *)&v17 / 0x2710 - 11644473600000LL);
            if ( this != (CConnectedSearchShellService *)80 )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 80);
            v10 = lambda_33b0dafb8331e9a26b563dc82e66818e_::_lambda_33b0dafb8331e9a26b563dc82e66818e__0(
                    (__int64)v32,
                    (__int64 *)&SystemTimeAsFileTime,
                    (__int64 *)&v18,
                    &v17,
                    v30,
                    (__int64 *)&v26,
                    (__int64 *)&v22,
                    &v34);
            PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask<_lambda_33b0dafb8331e9a26b563dc82e66818e_>(
                                   v12,
                                   v11,
                                   *((_DWORD *)this + 36),
                                   v10);
            lambda_33b0dafb8331e9a26b563dc82e66818e_::__lambda_33b0dafb8331e9a26b563dc82e66818e_(v32);
            if ( this != (CConnectedSearchShellService *)80 )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                (__int64)this - 80,
                v13);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogTemplateErrorEventExit, PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
