/*
 * XREFs of _lambda_ccd58a5af3934af6274dee5937c4f598_::__lambda_ccd58a5af3934af6274dee5937c4f598_ @ 0x18000F4B8
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x18000EE80 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ??_G?$CTaskWrapper@V_lambda_ccd58a5af3934af6274dee5937c4f598_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180011FF0 (--_G-$CTaskWrapper@V_lambda_ccd58a5af3934af6274dee5937c4f598_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _HostedApplicationExperienceManager::ActivateApplication_::_1_::dtor$9 @ 0x18013B01C (_HostedApplicationExperienceManager--ActivateApplication_--_1_--dtor$9.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationPreLaunch@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180031160 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$InterfaceList@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_ccd58a5af3934af6274dee5937c4f598_::__lambda_ccd58a5af3934af6274dee5937c4f598_(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *a1)
{
  std::_Ref_count_base *ptr; // rcx
  std::_Ref_count_base *v3; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rcx

  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 8);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 7);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 6);
  ptr = (std::_Ref_count_base *)a1[5].ptr_;
  if ( ptr )
    std::_Ref_count_base::_Decref(ptr);
  v3 = (std::_Ref_count_base *)a1[3].ptr_;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)a1[1].ptr_;
  if ( v4 )
  {
    a1[1].ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationPreLaunch,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  }
}
