/*
 * XREFs of ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x1800147A0
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x180045FC0 (SystemSettings--Taskbar--_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x18002AC68 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@2.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x18002ACD4 (--1SmartCookie@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049F04 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::~TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  SmartCookie::~SmartCookie((SystemSettings::Taskbar::TaskbarSettingsSingleton *)((char *)this + 256));
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((char *)this + 248);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>((char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
