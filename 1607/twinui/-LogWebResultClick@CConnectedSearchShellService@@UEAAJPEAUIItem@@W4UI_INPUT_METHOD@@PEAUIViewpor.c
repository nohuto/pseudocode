/*
 * XREFs of ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180312CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180180FA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180180FA0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_ac20c1d24086b6783c73501fa3f7bef1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_ac20c1d24086b6783c73501fa3f7bef1_@@@Z @ 0x180308558 (--$QueueTask@V_lambda_ac20c1d24086b6783c73501fa3f7bef1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_ac20c1d24086b6783c73501fa3f7bef1_::_lambda_ac20c1d24086b6783c73501fa3f7bef1__0 @ 0x18030993C (_lambda_ac20c1d24086b6783c73501fa3f7bef1_--_lambda_ac20c1d24086b6783c73501fa3f7bef1__0.c)
 *     _lambda_ac20c1d24086b6783c73501fa3f7bef1_::__lambda_ac20c1d24086b6783c73501fa3f7bef1_ @ 0x18030A6E4 (_lambda_ac20c1d24086b6783c73501fa3f7bef1_--__lambda_ac20c1d24086b6783c73501fa3f7bef1_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x18031551C (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x180325D28 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042C85C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogWebResultClick(__int64 a1, LoggerHelpers *a2, int a3, __int64 a4)
{
  int PropertiesFromItem; // edi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile int *v11; // rdx
  unsigned __int16 **v13; // [rsp+20h] [rbp-A9h]
  _FILETIME v14; // [rsp+40h] [rbp-89h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-79h] BYREF
  __int64 v17; // [rsp+58h] [rbp-71h]
  __int64 v18; // [rsp+60h] [rbp-69h]
  char v19; // [rsp+68h] [rbp-61h]
  bool v20[8]; // [rsp+70h] [rbp-59h] BYREF
  __int64 v21; // [rsp+78h] [rbp-51h]
  __int64 v22; // [rsp+80h] [rbp-49h]
  char v23; // [rsp+88h] [rbp-41h]
  __int64 v24; // [rsp+90h] [rbp-39h] BYREF
  __int64 v25[17]; // [rsp+98h] [rbp-31h] BYREF
  int CurrentViewMode; // [rsp+130h] [rbp+67h] BYREF
  int v27; // [rsp+140h] [rbp+77h] BYREF

  v27 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebClickEventEnter);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)(a1 - 80),
                         (bool *)&CurrentViewMode);
  if ( PropertiesFromItem >= 0 && !(_BYTE)CurrentViewMode )
  {
    *(_QWORD *)v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v23 = 0;
    v19 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    v21 = -1LL;
    v22 = -1LL;
    PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(a2, 0LL, (bool)v20, &v16, v13);
    if ( PropertiesFromItem >= 0 )
    {
      CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v14 = SystemTimeAsFileTime;
      v24 = a1 - 80;
      SystemTimeAsFileTime = (_FILETIME)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1 - 80);
      v14 = (_FILETIME)a4;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
      v8 = lambda_ac20c1d24086b6783c73501fa3f7bef1_::_lambda_ac20c1d24086b6783c73501fa3f7bef1__0(
             (__int64)v25,
             &v24,
             (__int64 *)v20,
             (__int64 *)&v16,
             &SystemTimeAsFileTime,
             &v27,
             &v14,
             &CurrentViewMode);
      PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask<_lambda_ac20c1d24086b6783c73501fa3f7bef1_>(
                             v10,
                             v9,
                             *(_DWORD *)(a1 + 144),
                             v8);
      lambda_ac20c1d24086b6783c73501fa3f7bef1_::__lambda_ac20c1d24086b6783c73501fa3f7bef1_(v25);
      if ( a4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL))(a4);
      if ( a1 != 80 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          a1 - 80,
          v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogWebClickEventExit, PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
