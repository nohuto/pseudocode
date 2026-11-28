/*
 * XREFs of ?DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F8040
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180110990 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::DoGetValueAsyncWork(
        CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    CoIncrementMTAUsage(this + 27);
    CLanguageLogicSingleton::EnumerateInstalledLanguages(v2, this - 8);
    RoUninitialize(v3);
  }
}
