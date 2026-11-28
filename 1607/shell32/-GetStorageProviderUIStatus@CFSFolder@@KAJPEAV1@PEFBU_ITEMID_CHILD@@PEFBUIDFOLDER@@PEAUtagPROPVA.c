/*
 * XREFs of ?GetStorageProviderUIStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018E010
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180091E58 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@SA_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::GetStorageProviderUIStatus(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  a4->vt = 0;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::__private_IsEnabledPreCheck(102);
  return 0LL;
}
