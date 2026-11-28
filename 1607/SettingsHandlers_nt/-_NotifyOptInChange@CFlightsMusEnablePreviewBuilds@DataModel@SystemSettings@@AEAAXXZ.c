/*
 * XREFs of ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3D5C
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E0CA0 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1A8C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801E2C34 (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_NotifyOptInChange(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this)
{
  LSTATUS DWORD; // eax
  _RTL_CRITICAL_SECTION *v3; // rcx
  int v4; // ebx
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *v5; // rax
  _RTL_CRITICAL_SECTION *v6; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v7; // rax
  SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
            (const WCHAR *)L"EnablePreviewBuilds",
            &v9);
  v3 = (_RTL_CRITICAL_SECTION *)v9;
  if ( DWORD < 0 )
    v3 = 0LL;
  v9 = (unsigned int)v3;
  if ( ((_DWORD)v3 != 0) == *((_BYTE *)this + 336) )
  {
    if ( ((unsigned int)v3 & 0x10000) != 0 )
    {
      Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v3);
      SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(Instance);
    }
  }
  else
  {
    v10 = 0LL;
    v4 = -((_DWORD)v3 != 0);
    v5 = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::SettingsChangePropagation(
      (__int64)v5,
      v4 + 2,
      &v10);
    v7 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v6);
    SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v7);
  }
}
