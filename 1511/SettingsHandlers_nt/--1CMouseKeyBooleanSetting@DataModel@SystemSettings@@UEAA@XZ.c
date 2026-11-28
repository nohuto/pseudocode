/*
 * XREFs of ??1CMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800303C8
 * Callers:
 *     ??_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180030500 (--_ECMouseKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002E6C0 (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyBooleanSetting::~CMouseKeyBooleanSetting(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CMouseKeyBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[31].Ptr = &SystemSettings::DataModel::CMouseKeyBooleanSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister((__int64)&qword_1803A0740, this + 31);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting((SystemSettings::DataModel::CBoolSetting *)this);
}
