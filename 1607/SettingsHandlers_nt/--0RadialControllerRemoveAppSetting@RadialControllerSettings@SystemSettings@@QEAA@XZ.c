/*
 * XREFs of ??0RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18023CF8C
 * Callers:
 *     ??$Make@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18023CACC (--$Make@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E1CC (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F174 (-Register@-$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@Syste.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CNoCallback::`vftable';
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CNoCallback::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 56) = 2;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::Register(Instance);
  return this;
}
