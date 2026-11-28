/*
 * XREFs of _lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_ @ 0x1802094A0
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_31c92aae22949c0b73beea5eb56504ae_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020BCD0 (--_E-$CTaskWrapper@V_lambda_31c92aae22949c0b73beea5eb56504ae_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x18020E310 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 *     ?LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x18020E690 (-LogAttributionVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRAN.c)
 *     ?LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANSITION@@_K@Z @ 0x18020E9F0 (-LogDetailViewVisibilityChange@CConnectedSearchShellService@@UEAAJPEBGW4SEARCH_RESULTS_APP_TRANS.c)
 *     ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x18020EFB0 (-LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT.c)
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x18020FC60 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D9E20 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800D9E20.c)
 */

void __fastcall lambda_f595a282c13757badb82d8e576aa8168_::__lambda_f595a282c13757badb82d8e576aa8168_(__int64 *a1)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v3,
      v2);
  }
}
