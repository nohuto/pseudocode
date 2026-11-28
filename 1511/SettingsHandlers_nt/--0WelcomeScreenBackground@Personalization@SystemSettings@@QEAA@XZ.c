/*
 * XREFs of ??0WelcomeScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180170C60
 * Callers:
 *     ??$Make@VWelcomeScreenBackground@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWelcomeScreenBackground@Personalization@SystemSettings@@@12@XZ @ 0x180170920 (--$Make@VWelcomeScreenBackground@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z @ 0x180173D04 (-_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801F5250 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Personalization::WelcomeScreenBackground *__fastcall SystemSettings::Personalization::WelcomeScreenBackground::WelcomeScreenBackground(
        SystemSettings::Personalization::WelcomeScreenBackground *this)
{
  unsigned int v3; // [rsp+48h] [rbp+10h] BYREF

  CImageWithHistorySetting::CImageWithHistorySetting(this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::Personalization::WelcomeScreenBackground::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::WelcomeScreenBackground::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::Personalization::g_welcomeBackgroundSingleton,
    (__int64)this + 200);
  v3 = 0;
  SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::_GetSetting(&v3);
  *((_DWORD *)this + 62) = v3;
  return this;
}
