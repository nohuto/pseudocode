/*
 * XREFs of ??1?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D41B4
 * Callers:
 *     ??_G?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D5F20 (--_G-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AAA04 (-Unregister@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::~CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>(
        RTL_SRWLOCK *this)
{
  PVOID Ptr; // rsi
  PVOID v3; // rsi

  this->Ptr = &SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupFingerprintPassword,SystemSettings::DataModel::CRemoveFingerprintPassword>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[24].Ptr = &SystemSettings::DataModel::CPicturePasswordSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Unregister(
    this,
    this + 24);
  Ptr = this[29].Ptr;
  if ( Ptr )
  {
    this[29].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  v3 = this[28].Ptr;
  if ( v3 )
  {
    this[28].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)this);
}
