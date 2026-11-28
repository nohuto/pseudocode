/*
 * XREFs of ??1CSetupFingerprintPassword@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D4DF0
 * Callers:
 *     ??_ECSetupFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D6890 (--_ECSetupFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AAA04 (-Unregister@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSetupFingerprintPassword::~CSetupFingerprintPassword(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rsi

  this->Ptr = &SystemSettings::DataModel::CSetupFingerprintPassword::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[24].Ptr = &SystemSettings::DataModel::CSetupFingerprintPassword::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Unregister(
    this,
    this + 24);
  Ptr = this[29].Ptr;
  if ( Ptr )
  {
    this[29].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  SystemSettings::DataModel::CActionSetting::~CActionSetting((SystemSettings::DataModel::CActionSetting *)this);
}
