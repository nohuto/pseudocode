/*
 * XREFs of ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800769B8
 * Callers:
 *     ??0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180076AC4 (--0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180077DF8 (--0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CStickyKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180078140 (--0CStickyKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CToggleKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800781EC (--0CToggleKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049740 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CAccSPIBooleanSetting *__fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CAccSPIBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  memset_0((char *)this + 216, 0, 0x3CuLL);
  return this;
}
