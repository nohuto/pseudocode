/*
 * XREFs of ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B87E4
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B69A0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B5830 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B67E4 (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801B7788 (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_NotifyOptInChange(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this)
{
  int DWORDW; // eax
  _RTL_CRITICAL_SECTION *v3; // rcx
  int v4; // ebx
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *v5; // rax
  _RTL_CRITICAL_SECTION *v6; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v7; // rax
  SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  DWORDW = SHRegGetDWORDW(
             -2147483646LL,
             L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
             L"EnablePreviewBuilds",
             &v9);
  v3 = (_RTL_CRITICAL_SECTION *)v9;
  if ( DWORDW < 0 )
    v3 = 0LL;
  v9 = (unsigned int)v3;
  if ( ((_DWORD)v3 != 0) == *((_BYTE *)this + 320) )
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
