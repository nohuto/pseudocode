/*
 * XREFs of ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z @ 0x180186DD8
 * Callers:
 *     ??0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ @ 0x180186EC0 (--0ColorSetting_ColorPrevalence@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@QEAA@XZ @ 0x180186F2C (--0ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_EnableAutoColor@Personalization@SystemSettings@@QEAA@XZ @ 0x180186F98 (--0ColorSetting_EnableAutoColor@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ColorSetting_EnableTransparency@Personalization@SystemSettings@@QEAA@XZ @ 0x180187050 (--0ColorSetting_EnableTransparency@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180010760 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::CBoolSetting_UseSingleton *__fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
        SystemSettings::Personalization::CBoolSetting_UseSingleton *this,
        int (*a2)(unsigned __int8 *),
        int (*a3)(unsigned __int8))
{
  SystemSettings::Personalization::CBoolSetting_UseSingleton *result; // rax

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 25) = a2;
  *(_QWORD *)this = &SystemSettings::Personalization::CBoolSetting_UseSingleton::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 26) = a3;
  return result;
}
