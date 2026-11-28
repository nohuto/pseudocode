/*
 * XREFs of ?get_IsApplicable@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C520
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::get_IsApplicable(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  wil::details::ReportUsageToService(
    0x5FF895u,
    &`wil::Feature<__WilFeatureTraits_Feature_OnDemandPoC>::GetFeaturePropertyCache'::`2'::data,
    2u);
  result = 0LL;
  *a2 = 0;
  return result;
}
