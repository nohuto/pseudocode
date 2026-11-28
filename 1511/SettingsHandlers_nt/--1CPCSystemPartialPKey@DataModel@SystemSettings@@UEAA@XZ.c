/*
 * XREFs of ??1CPCSystemPartialPKey@DataModel@SystemSettings@@UEAA@XZ @ 0x180194500
 * Callers:
 *     ??_GCPCSystemPartialPKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180194720 (--_GCPCSystemPartialPKey@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002E6C0 (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::~CPCSystemPartialPKey(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CPCSystemPartialPKey::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[23].Ptr = &SystemSettings::DataModel::CPCSystemPartialPKey::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::DataModel::g_LicenseSingleton,
    this + 23);
  SystemSettings::DataModel::CDataSetting::~CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
}
