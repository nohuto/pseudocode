/*
 * XREFs of ??1CRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x180198290
 * Callers:
 *     ??_GCRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801984B0 (--_GCRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019A978 (-Unregister@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRadioInstanceList::~CRadioInstanceList(
        SystemSettings::DataModel::CRadioInstanceList *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioInstanceList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CRadioInstanceList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Unregister(this);
  SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(this);
}
