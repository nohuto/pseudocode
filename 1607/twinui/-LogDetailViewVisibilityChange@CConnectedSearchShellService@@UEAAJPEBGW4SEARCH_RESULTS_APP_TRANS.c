/*
 * XREFs of ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x18030FD50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     ??$QueueTask@V_lambda_a2544662b0e547a126dc961d6fe886d0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a2544662b0e547a126dc961d6fe886d0_@@@Z @ 0x180308394 (--$QueueTask@V_lambda_a2544662b0e547a126dc961d6fe886d0_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_a2544662b0e547a126dc961d6fe886d0_::_lambda_a2544662b0e547a126dc961d6fe886d0_ @ 0x18030973C (_lambda_a2544662b0e547a126dc961d6fe886d0_--_lambda_a2544662b0e547a126dc961d6fe886d0_.c)
 *     _lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_ @ 0x18030A6B4 (_lambda_e89dcdd79da7a11de0cfc6a2df4179c9_--__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18031551C (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 CConnectedSearchShellService::LogDetailViewVisibilityChange(__int64 a1, __int64 a2, int a3, ...)
{
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  volatile int *v10; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-39h] BYREF
  _FILETIME v13; // [rsp+48h] [rbp-31h] BYREF
  __int64 v14[3]; // [rsp+50h] [rbp-29h] BYREF
  char v15; // [rsp+68h] [rbp-11h]
  __int64 v16[12]; // [rsp+70h] [rbp-9h] BYREF
  int CurrentViewMode; // [rsp+E0h] [rbp+67h] BYREF
  int v18; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v19; // [rsp+F8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+7Fh]
  va_list va1; // [rsp+100h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v19 = va_arg(va1, _QWORD);
  v18 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailsViewVisibilityEnter);
  v5 = CConnectedSearchShellService::_EnsureLoggerInitialized(
         (CConnectedSearchShellService *)(a1 - 80),
         (bool *)&CurrentViewMode);
  if ( v5 >= 0 && !(_BYTE)CurrentViewMode )
  {
    memset(v14, 0, sizeof(v14));
    v15 = 0;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v14,
           a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v6);
    if ( v5 >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v13 = SystemTimeAsFileTime;
      SystemTimeAsFileTime = (_FILETIME)(a1 - 80);
      v13 = (_FILETIME)(*(unsigned __int64 *)&v13 / 0x2710 - 11644473600000LL);
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1 - 80);
      v7 = lambda_a2544662b0e547a126dc961d6fe886d0_::_lambda_a2544662b0e547a126dc961d6fe886d0_(
             (__int64)v16,
             (__int64 *)&SystemTimeAsFileTime,
             v14,
             (__int64 *)&v13,
             &v18,
             &CurrentViewMode,
             (__int64 *)va);
      v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a2544662b0e547a126dc961d6fe886d0_>(
             v9,
             v8,
             *(_DWORD *)(a1 + 144),
             v7);
      lambda_e89dcdd79da7a11de0cfc6a2df4179c9_::__lambda_e89dcdd79da7a11de0cfc6a2df4179c9_(v16);
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          a1 - 80,
          v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailsViewVisibilityExit, v5);
  return (unsigned int)v5;
}
