/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18007A1CC
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B18E4 (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039900 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@CAX_NW4Reporti.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CNotificationManager::RuntimeClassInitialize(
        CNotificationManager *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  CCriticalFailureHandler *v4; // r9
  unsigned __int64 *v6; // [rsp+28h] [rbp-70h]
  HRESULT hr[4]; // [rsp+30h] [rbp-68h] BYREF
  CImmersiveShellComponent::ISC_SERVICE services[2]; // [rsp+40h] [rbp-58h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::ReportUsageToService((bool)this, a2, a3);
  services[0].punk = 0LL;
  *(_QWORD *)&services[0].dwCookie = 0LL;
  services[0].guidService = IID_IWpnPlatform;
  services[1].guidService = GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
    services[1].punk = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>;
  else
    services[1].punk = 0LL;
  *(_QWORD *)&services[1].dwCookie = 0LL;
  hr[0] = CImmersiveShellComponent::RegisterServiceInformation(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
            (__int64)services,
            2uLL);
  CRVPrivate::_VerifyCriticalResult(
    hr,
    L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    0x129u,
    v4,
    0LL,
    v6);
  return (unsigned int)hr[0];
}
