/*
 * XREFs of ??1WiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B8B4
 * Callers:
 *     ??_EWiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CDC4 (--_EWiFiMacRandomizationSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::WiFiMacRandomizationSetting::~WiFiMacRandomizationSetting(
        SystemSettings::DataModel::WiFiMacRandomizationSetting *this)
{
  SystemSettings::DataModel::CBoolSetting *v1; // rbx

  *(_QWORD *)this = &SystemSettings::DataModel::WiFiMacRandomizationSetting::`vftable';
  v1 = (SystemSettings::DataModel::WiFiMacRandomizationSetting *)((char *)this + 32);
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::WiFiMacRandomizationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( *((_BYTE *)this + 216) )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
      *((_QWORD *)this + 102),
      this);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(v1);
}
