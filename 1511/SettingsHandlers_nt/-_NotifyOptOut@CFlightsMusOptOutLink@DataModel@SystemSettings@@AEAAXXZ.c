/*
 * XREFs of ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B8884
 * Callers:
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B71D0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsEnablePreviewBuildsChange@KW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAK$$QEAW4FlightingAdminFlowFlags@@@Z @ 0x1801B2CD0 (--$FlightSettingsEnablePreviewBuildsChange@KW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryC.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B67E4 (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801B7788 (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::_NotifyOptOut(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this)
{
  int DWORDW; // eax
  int v2; // ecx
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v4; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v5; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v7 = HIDWORD(this);
  v6 = 0;
  DWORDW = SHRegGetDWORDW(
             -2147483646LL,
             L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
             L"EnablePreviewBuilds",
             &v6);
  v2 = v6;
  if ( DWORDW < 0 )
    v2 = 0;
  v6 = v2;
  if ( !v2 )
  {
    v8 = 0LL;
    Instance = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::SettingsChangePropagation(
      (__int64)Instance,
      2,
      &v8);
    LODWORD(v8) = 2;
    v9 = 0;
    FlightSettingsTelemetryClass::FlightSettingsEnablePreviewBuildsChange<unsigned long,enum FlightingAdminFlowFlags>(
      (__int64)&v9,
      (int *)&v8);
    v5 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v4);
    SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(v5);
  }
}
