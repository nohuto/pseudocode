/*
 * XREFs of ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FAC00
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18006A54C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FC6AC (-_AddLanguageProfileToUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSetting.c)
 *     ?_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FC898 (-_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAE.c)
 *     ?_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAA_NAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FCAC8 (-_IsFirstPrimaryLanguage@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@A.c)
 *     ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800FCFFC (-_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSett.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  switch ( *(_DWORD *)a2 )
  {
    case 1:
    case 3:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_AddLanguageProfileToUIList(this, a2);
      break;
    case 4:
      if ( *((_QWORD *)this + 33)
        && (int)SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(this, a2) >= 0 )
      {
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
          *((_QWORD *)this + 33),
          *((_DWORD *)a2 + 17),
          0);
      }
      break;
    case 0xD:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(this, a2);
      break;
    case 0xE:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_UpdatePrimaryLanguageInUIList(this, a2);
      break;
    case 0xF:
      SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_IsFirstPrimaryLanguage(this, a2);
      break;
  }
}
