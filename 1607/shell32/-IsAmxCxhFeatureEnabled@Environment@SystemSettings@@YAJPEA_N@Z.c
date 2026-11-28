/*
 * XREFs of ?IsAmxCxhFeatureEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805346B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsAmxCxhFeatureEnabled(SystemSettings::Environment *this, bool *a2)
{
  __int64 result; // rax

  wil::details::ReportUsageToService(
    5408307LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SettingsAmxCxh>::GetFeaturePropertyCache'::`2'::data,
    0LL,
    3);
  result = 0LL;
  *(_BYTE *)this = 0;
  return result;
}
