/*
 * XREFs of ??0RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18021D9C0
 * Callers:
 *     ??$Make@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18021D82C (--$Make@VRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@@Details.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ??0CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18021E20C (--0CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *__fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::RadialControllerNewCustomAppToolEntry(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v2; // rcx
  char *Instance; // rax

  SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry(this);
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
    "na",
    0x12u,
    "RadialControllerNewCustomAppToolEntry::Register",
    -2LL);
  Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance(v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
    Instance,
    (__int64)this);
  return this;
}
