/*
 * XREFs of ?RuntimeClassInitialize@CompactOverlayManager@@QEAAJXZ @ 0x18006E4EC
 * Callers:
 *     ??$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009F76C (--$MakeAndInitialize@VCompactOverlayManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003878C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4Rep.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CompactOverlayManager::RuntimeClassInitialize(
        CompactOverlayManager *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::ReportUsageToService((bool)this, a2, a3);
  prgServices.punk = 0LL;
  prgServices.guidService = GUID_671c8261_e832_430a_9fea_232b26d182cd;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v4 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         &prgServices,
         1u);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xCEu,
    "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v4);
  return v5;
}
