/*
 * XREFs of ?IsVirtualDesktopPTPFeatureEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsVirtualDesktopPTPFeatureEnabled(
        SystemSettings::Environment *this,
        bool *a2,
        __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6668147LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
  result = 0LL;
  *(_BYTE *)this = 1;
  return result;
}
