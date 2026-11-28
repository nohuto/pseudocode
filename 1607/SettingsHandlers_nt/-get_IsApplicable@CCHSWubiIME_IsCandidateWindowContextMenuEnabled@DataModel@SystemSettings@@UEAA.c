/*
 * XREFs of ?get_IsApplicable@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  wil::details::ReportUsageToService(
    0x659A61u,
    &`wil::Feature<__WilFeatureTraits_Feature_CandidateWindowContextMenu>::GetFeaturePropertyCache'::`2'::data,
    2u);
  result = 0LL;
  *a2 = 1;
  return result;
}
