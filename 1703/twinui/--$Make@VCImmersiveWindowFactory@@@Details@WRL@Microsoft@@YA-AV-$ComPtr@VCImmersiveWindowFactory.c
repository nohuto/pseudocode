/*
 * XREFs of ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x180030888
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___ @ 0x1800081B0 (ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___ @ 0x18002F0F0 (ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___.c)
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FD8C (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801DA3D0 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___ @ 0x18027D478 (ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___.c)
 * Callees:
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x180053024 (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CImmersiveWindowFactory> *__fastcall Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(
        Microsoft::WRL::ComPtr<CImmersiveWindowFactory> *result)
{
  CImmersiveWindowFactory *v2; // rax
  CImmersiveWindowFactory *v3; // rax
  CImmersiveWindowFactory *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xA0uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    v4 = v3;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
