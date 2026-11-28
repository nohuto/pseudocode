/*
 * XREFs of ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x1802C5A98
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802C41D8 (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x1802C4260 (--$MakeAndInitialize@VCPinnedPeopleList@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C5A00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 */

__int64 __fastcall CPinnedPeopleList::RuntimeClassInitialize(
        CPinnedPeopleList *this,
        struct IPeopleRegistryAccess *a2,
        __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService((__int64)this, (__int64)a2, a3);
  return 2147942405LL;
}
