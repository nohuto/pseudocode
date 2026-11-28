/*
 * XREFs of ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1800CE608
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800CE2DC (-SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int8 v3; // di
  __int64 v4; // rcx

  v3 = a1;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(a1, 0, 1uLL);
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v4, v3, a2);
}
