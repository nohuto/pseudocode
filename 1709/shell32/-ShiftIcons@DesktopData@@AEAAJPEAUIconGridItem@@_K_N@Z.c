/*
 * XREFs of ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x1800C2CF4
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x1800C2B28 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x1800C364C (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800BF844 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@wil.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 */

__int64 __fastcall DesktopData::ShiftIcons(DesktopData **this, struct IconGridItem *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  enum FEATURE_CHANGE_TIME v4; // r8d

  if ( DesktopData::IsLinked(this) )
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsageToService(v3, v2, v4);
  return 0LL;
}
