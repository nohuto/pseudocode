/*
 * XREFs of ?_UpdatePrimaryLanguageInUIList@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800DA324
 * Callers:
 *     ?HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D8770 (-HandleNotification@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x1800262C8 (--$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguagePackInstallSettin.c)
 *     ??1PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180026460 (--1PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ?Stop@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z @ 0x180028A70 (-Stop@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180058A90 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18006373C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800D9B48 (-_GetLanguageIndex@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@AEAAJAE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_UpdatePrimaryLanguageInUIList(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  __int64 v4; // r8
  signed int LanguageIndex; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v8[40]; // [rsp+30h] [rbp-158h] BYREF

  v7[1] = -2LL;
  LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::Start<_LanguageSettingNotificationItem &>(
    (LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest *)v8,
    a2);
  LanguageIndex = -2147418113;
  if ( *((_QWORD *)this + 35) )
  {
    LanguageIndex = SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::_GetLanguageIndex(this, a2);
    if ( LanguageIndex >= 0 )
    {
      v7[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
      LanguageIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                        *((_QWORD *)this + 35),
                        *((_DWORD *)a2 + 17),
                        v7);
      if ( LanguageIndex >= 0 )
      {
        LanguageIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                          *((_QWORD *)this + 35),
                          *((_DWORD *)a2 + 17),
                          0);
        if ( LanguageIndex >= 0 )
          LanguageIndex = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                            *((_QWORD *)this + 35),
                            0,
                            v7[0],
                            0);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    }
  }
  LanguagePackInstallSettingsTelemetryProvider::RemoveLanguageRequest::Stop(v8, LanguageIndex, v4);
  LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::~PrimaryLanguageRequest((LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest *)v8);
  return (unsigned int)LanguageIndex;
}
