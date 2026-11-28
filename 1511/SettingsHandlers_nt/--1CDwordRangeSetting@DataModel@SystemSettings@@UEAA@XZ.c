/*
 * XREFs of ??1CDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FF04
 * Callers:
 *     ??_ECDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180020780 (--_ECDwordRangeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180034148 (--1CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ @ 0x180188924 (--1CInputMouseSetScrollLines@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018B3D0 (--_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDwordRangeSetting::~CDwordRangeSetting(
        SystemSettings::DataModel::CDwordRangeSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
