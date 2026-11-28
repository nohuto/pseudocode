/*
 * XREFs of ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x180174338
 * Callers:
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$9 @ 0x180174CAC (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_180174CAC.c)
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$11 @ 0x180174CC4 (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_180174CC4.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement_::_1_::dtor$1 @ 0x180184163 (_SystemSettings--WorkplaceHandlers--CEnrollmentProfileSetting--SyncManagement_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement_::_1_::dtor$3 @ 0x18018417B (_SystemSettings--WorkplaceHandlers--CEnrollmentProfileSetting--SyncManagement_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending_::_1_::dtor$0 @ 0x18019B1F9 (_SystemSettings--DataModel--CDomainAndPCRenameSingleton--ValidateDomainChangePending_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending_::_1_::dtor$1 @ 0x18019B205 (_SystemSettings--DataModel--CDomainAndPCRenameSingleton--ValidateDomainChangePendin_ea_18019B205.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180211D84 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180211EE8 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(
        HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
