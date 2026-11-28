/*
 * XREFs of ??_GCPicturePasswordSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D65D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D42B8 (--1-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPicturePasswordSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  HKEY Ptr; // rcx

  this->Ptr = &SystemSettings::DataModel::CPicturePasswordSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[24].Ptr = &SystemSettings::DataModel::CPicturePasswordSetting::`vftable';
  Ptr = (HKEY)this[31].Ptr;
  if ( Ptr )
  {
    RegCloseKey(Ptr);
    this[31].Ptr = 0LL;
  }
  SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>::~CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
