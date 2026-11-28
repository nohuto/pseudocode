/*
 * XREFs of ??0WiFiMacRandomizationSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180089DAC
 * Callers:
 *     ??$Make@VWiFiMacRandomizationSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWiFiMacRandomizationSetting@DataModel@SystemSettings@@@12@XZ @ 0x180088224 (--$Make@VWiFiMacRandomizationSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180006310 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::WiFiMacRandomizationSetting *__fastcall SystemSettings::DataModel::WiFiMacRandomizationSetting::WiFiMacRandomizationSetting(
        SystemSettings::DataModel::WiFiMacRandomizationSetting *this)
{
  SystemSettings::DataModel::WiFiMacRandomizationSetting *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False((SystemSettings::DataModel::WiFiMacRandomizationSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::WiFiMacRandomizationSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::WiFiMacRandomizationSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 102) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  *((_BYTE *)this + 216) = 0;
  *((_DWORD *)this + 202) = 1;
  return result;
}
