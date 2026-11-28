/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wil@@SA_NXZ @ 0x1800BD400
 * Callers:
 *     ?get_IsApplicable@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD4E0 (-get_IsApplicable@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wi.c)
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated>::__private_IsEnabledPreCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated>::ReportUsageToService(a1, a2, a3);
  return 1;
}
