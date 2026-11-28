/*
 * XREFs of ?_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3CE0
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801E2C34 (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_NotifyBcdRestartChange(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this)
{
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *Instance; // rax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  v2 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\WindowsSelfhost\\Applicability", L"DialogAction", &v2) >= 0
    && v2 == 3 )
  {
    v4 = 0LL;
    Instance = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::SettingsChangePropagation(
      (__int64)Instance,
      4,
      &v4);
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\WindowsSelfhost\\Applicability", L"DialogAction");
  }
}
