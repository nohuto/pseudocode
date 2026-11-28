/*
 * XREFs of ?HandleNotification@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FA740
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FC5EC (-_AddAvailableLanguageProfile@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettin.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 2 )
    SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::_AddAvailableLanguageProfile(
      (SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *)((char *)this - 232),
      a2);
}
