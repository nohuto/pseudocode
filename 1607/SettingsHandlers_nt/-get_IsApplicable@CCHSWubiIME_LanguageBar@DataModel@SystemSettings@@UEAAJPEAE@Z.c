/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_LanguageBar::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_LanguageBar *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  wil::details::ReportUsageToService(
    0x5C6F49u,
    &`wil::Feature<__WilFeatureTraits_Feature_LanguageBarForceOnForChsUsers>::GetFeaturePropertyCache'::`2'::data,
    2u);
  result = 0LL;
  *a2 = 1;
  return result;
}
