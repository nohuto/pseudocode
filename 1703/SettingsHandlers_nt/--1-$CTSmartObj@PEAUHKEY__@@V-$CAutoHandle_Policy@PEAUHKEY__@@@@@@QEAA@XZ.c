/*
 * XREFs of ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x180195F40
 * Callers:
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$9 @ 0x18019692C (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_18019692C.c)
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$11 @ 0x180196944 (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_180196944.c)
 *     _SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending_::_1_::dtor$0 @ 0x1801C4A51 (_SystemSettings--DataModel--CDomainAndPCRenameSingleton--ValidateDomainChangePending_--_1_--dtor.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180292358 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1802924B8 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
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
