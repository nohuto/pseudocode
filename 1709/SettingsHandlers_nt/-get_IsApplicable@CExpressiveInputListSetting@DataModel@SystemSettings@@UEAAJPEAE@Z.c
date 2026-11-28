/*
 * XREFs of ?get_IsApplicable@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_UserInitiated@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BCD7C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_UserInitiated@@@wil@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputListSetting::get_IsApplicable(
        SystemSettings::DataModel::CExpressiveInputListSetting *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_UserInitiated>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  result = 0LL;
  *a2 = 0;
  return result;
}
