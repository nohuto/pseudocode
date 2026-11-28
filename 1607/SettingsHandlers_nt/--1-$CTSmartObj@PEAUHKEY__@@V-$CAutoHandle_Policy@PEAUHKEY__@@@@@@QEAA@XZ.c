/*
 * XREFs of ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18019FEEC
 * Callers:
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$9 @ 0x1801A085C (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_1801A085C.c)
 *     _SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory_::_1_::dtor$11 @ 0x1801A0874 (_SystemSettings--Personalization--CBackgroundSingleton--InitializeDefaultBackground_ea_1801A0874.c)
 *     _SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending_::_1_::dtor$0 @ 0x1801CB4AD (_SystemSettings--DataModel--CDomainAndPCRenameSingleton--ValidateDomainChangePending_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending_::_1_::dtor$1 @ 0x1801CB4B9 (_SystemSettings--DataModel--CDomainAndPCRenameSingleton--ValidateDomainChangePendin_ea_1801CB4B9.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180283854 (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1802839B4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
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
