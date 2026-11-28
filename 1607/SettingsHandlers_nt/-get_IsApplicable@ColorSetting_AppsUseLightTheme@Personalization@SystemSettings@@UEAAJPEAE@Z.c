/*
 * XREFs of ?get_IsApplicable@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  wil::details::ReportUsageToService(
    0x5CD48Eu,
    &`wil::Feature<__WilFeatureTraits_Feature_DarkAppThemeToggle>::GetFeaturePropertyCache'::`2'::data,
    2u);
  result = 0LL;
  *a2 = 1;
  return result;
}
