/*
 * XREFs of ?GetSettingsCollection@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800D7DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEAVCSettingBase@45@@Z @ 0x180124D34 (-UpdateAvailableLanguagesEnumerationData@CLanguageLogicSingleton@@QEAA_NPEBG0PEAVCCallback@-$CSi.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, __int64))(*(_QWORD *)this + 200LL))(
    this,
    a2);
  if ( (unsigned __int8)CLanguageLogicSingleton::UpdateAvailableLanguagesEnumerationData(
                          (unsigned int)&g_LanguageLogicSingleton,
                          *((_QWORD *)this + 35),
                          *((_QWORD *)this + 38),
                          (int)this + 248,
                          (__int64)this) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  return 0LL;
}
