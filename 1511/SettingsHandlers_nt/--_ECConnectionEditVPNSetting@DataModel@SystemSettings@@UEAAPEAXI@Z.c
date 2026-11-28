/*
 * XREFs of ??_ECConnectionEditVPNSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A9060
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionVPNDialog@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A12B8 (--1CConnectionVPNDialog@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionEditVPNSetting *__fastcall SystemSettings::DataModel::CConnectionEditVPNSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CConnectionEditVPNSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionEditVPNSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  if ( *((_QWORD *)this + 74) )
  {
    RasFreeEntryAdvancedProperties();
    *((_QWORD *)this + 74) = 0LL;
  }
  SystemSettings::DataModel::CConnectionVPNDialog::~CConnectionVPNDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
