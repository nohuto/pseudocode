/*
 * XREFs of ?_RemoveLanguageProfileFromUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA060
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D8770 (-HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x180026308 (--$Start@AEAU_LanguageSettingNotificationItem@@@RemoveLanguageRequest@LanguagePackInstallSetting.c)
 *     ??1RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180026488 (--1RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?Stop@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z @ 0x180028A70 (-Stop@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18006373C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D9B48 (-_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_RemoveLanguageProfileFromUIList(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  __int64 v4; // r8
  signed int LanguageIndex; // ebx
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF

  LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::Start<_LanguageSettingNotificationItem &>(
    (LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest *)v7,
    a2);
  LanguageIndex = -2147418113;
  if ( *((_QWORD *)this + 35) )
  {
    LanguageIndex = SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(this, a2);
    if ( LanguageIndex >= 0 )
      LanguageIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                        *((_QWORD *)this + 35),
                        *((_DWORD *)a2 + 17),
                        0);
  }
  LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::Stop(v7, LanguageIndex, v4);
  LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::~RemoveLanguageRequest((LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest *)v7);
  return (unsigned int)LanguageIndex;
}
