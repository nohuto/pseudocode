/*
 * XREFs of ?IsCompactOverlayModeSupported@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180204890
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003878C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4Rep.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayModeSupported(
        CompactOverlayPositioner *this,
        IApplicationView *__formal,
        int *result)
{
  BOOL v4; // ecx
  __int64 v5; // rax

  wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)__formal,
    (unsigned __int64)result);
  v4 = !IsPPIEdition();
  v5 = 0LL;
  *result = v4;
  return v5;
}
