/*
 * XREFs of ?RuntimeClassInitialize@InkWorkspaceHostedAppsManager@@QEAAJXZ @ 0x1800B4064
 * Callers:
 *     ??$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B43F0 (--$MakeAndInitialize@VInkWorkspaceHostedAppsManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039364 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprove.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall InkWorkspaceHostedAppsManager::RuntimeClassInitialize(
        InkWorkspaceHostedAppsManager *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_PenWorkspaceExperienceManagerImprovements>::ReportUsageToService(
    (bool)this,
    a2,
    a3);
  prgServices.punk = 0LL;
  prgServices.guidService = GUID_ea5fa9d3_11e8_42c8_97c0_fd7a2055a26c;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         (__int64)&prgServices,
         1uLL);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x72u,
    "shell\\twinui\\penworkspace\\hostedappsmanager\\lib\\inkworkspacehostedappsmanager.cpp",
    v4);
  return v5;
}
