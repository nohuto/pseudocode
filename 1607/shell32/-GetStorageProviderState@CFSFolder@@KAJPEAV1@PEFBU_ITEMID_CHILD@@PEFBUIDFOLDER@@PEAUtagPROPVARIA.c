/*
 * XREFs of ?GetStorageProviderState@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043C170
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x180091E58 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@wil@@SA_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::GetStorageProviderState(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  *(_OWORD *)&a4->vt = 0uLL;
  a4->bstrblobVal.pData = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::__private_IsEnabledPreCheck(101);
  return 0LL;
}
