/*
 * XREFs of ?HandleNotification@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180021960
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x180021EF8 (-_AddAvailableLanguageProfile@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettin.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 2 )
    SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::_AddAvailableLanguageProfile(
      (SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *)((char *)this - 224),
      a2);
}
