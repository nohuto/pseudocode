/*
 * XREFs of ??1?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EBD3C
 * Callers:
 *     ??_G?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F16B0 (--_G-$CCHSPinyinIMEBoolSettingBase@VCNoCallback@-$CSingletonHelper@UIMENotification@@@DataModel@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::~CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>(
        _QWORD *a1)
{
  *a1 = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  a1[1] = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[2] = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  a1[3] = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  a1[4] = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  a1[5] = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  a1[27] = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(&g_CHSPinyinIMELogicSingleton);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 25);
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)a1);
}
