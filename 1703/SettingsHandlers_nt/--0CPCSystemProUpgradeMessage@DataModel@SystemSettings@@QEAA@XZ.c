/*
 * XREFs of ??0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x180084CF0
 * Callers:
 *     ??$Make@VCPCSystemProUpgradeMessage@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemProUpgradeMessage@DataModel@SystemSettings@@@12@XZ @ 0x1800839E0 (--$Make@VCPCSystemProUpgradeMessage@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??0CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x180084C88 (--0CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007C6D8 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180088848 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CPCSystemProUpgradeMessage *__fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::CPCSystemProUpgradeMessage(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::DataModel::CPCSystemProUpgradeMessage::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CBatterySaverUsageInfoSourceText::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vftable';
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register((char *)Current + 40);
  }
  return this;
}
