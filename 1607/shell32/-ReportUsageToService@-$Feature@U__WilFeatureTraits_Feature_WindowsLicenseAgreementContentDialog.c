/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18054A1E0
 * Callers:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@@@wil@@SA_NXZ @ 0x18054A2F4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog>::ReportUsageToService(
        char a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = a1;
  return wil::details::ReportUsageToService(
           5874726LL,
           (__int64)&`wil::Feature<__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog>::GetFeaturePropertyCache'::`2'::data,
           a3,
           3);
}
