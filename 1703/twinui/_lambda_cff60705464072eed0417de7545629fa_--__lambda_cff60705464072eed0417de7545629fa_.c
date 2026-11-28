/*
 * XREFs of _lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_ @ 0x1803D63B0
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803D6630 (--_G-$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1803D69C0 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180097940 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180097940.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B083C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_(__int64 a1)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rcx

  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallback> *)(a1 + 56));
  v2 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)a1);
}
