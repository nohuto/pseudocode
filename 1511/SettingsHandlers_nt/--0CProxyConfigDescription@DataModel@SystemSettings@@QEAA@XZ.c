/*
 * XREFs of ??0CProxyConfigDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6E44
 * Callers:
 *     ??$Make@VCProxyConfigDescription@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCProxyConfigDescription@DataModel@SystemSettings@@@12@XZ @ 0x1800B6C38 (--$Make@VCProxyConfigDescription@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180033FA0 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CProxyConfigDescription *__fastcall SystemSettings::DataModel::CProxyConfigDescription::CProxyConfigDescription(
        SystemSettings::DataModel::CProxyConfigDescription *this)
{
  int pvData; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CProxyConfigDescription::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CInternetSharingStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)this + 184) = 0;
  pvData = 0;
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
          L"WiFiToWlan",
          0x10u,
          0LL,
          &pvData,
          &pcbData)
    && pvData == 1 )
  {
    *((_BYTE *)this + 184) = 1;
  }
  return this;
}
