/*
 * XREFs of ??0CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18021E20C
 * Callers:
 *     ??0RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18021D9C0 (--0RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18021E078 (--$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@Details@WRL@Mic.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *__fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v2; // rcx
  char *Instance; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_WORD *)this + 124) = 0;
  *((_QWORD *)this + 38) = 7LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_WORD *)this + 140) = 0;
  *((_DWORD *)this + 78) = -1;
  *((_QWORD *)this + 40) = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
    "na",
    0x1Eu,
    "CCustomAppToolCollectionEntry::Register: this=0x%08x",
    (_DWORD)this);
  Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance(v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
    Instance,
    (__int64)this);
  return this;
}
