/*
 * XREFs of ??0WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@QEAA@XZ @ 0x180170D48
 * Callers:
 *     ??$Make@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@12@XZ @ 0x180170A14 (--$Make@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@Details@WRL@Micr.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F988 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801FD678 (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *__fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::WelcomeScreenChooseBackgroundCategory(
        SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(&g_LockScreenBackgroundUpdatingSingleton);
  return this;
}
