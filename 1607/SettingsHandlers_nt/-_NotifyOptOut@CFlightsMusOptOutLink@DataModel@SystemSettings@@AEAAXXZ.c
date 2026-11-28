/*
 * XREFs of ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3DFC
 * Callers:
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E23B0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsEnablePreviewBuildsChange@KW4FlightingTelemetryFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAK$$QEAW4FlightingTelemetryFlags@@@Z @ 0x1801DED74 (--$FlightSettingsEnablePreviewBuildsChange@KW4FlightingTelemetryFlags@@@FlightSettingsTelemetryC.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1A8C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801E2C34 (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::_NotifyOptOut(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this)
{
  LSTATUS DWORD; // eax
  unsigned int v2; // ecx
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v4; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v5; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v7 = HIDWORD(this);
  v6 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
            (const WCHAR *)L"EnablePreviewBuilds",
            &v6);
  v2 = v6;
  if ( DWORD < 0 )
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
    FlightSettingsTelemetryClass::FlightSettingsEnablePreviewBuildsChange<unsigned long,enum FlightingTelemetryFlags>(
      (__int64)&v9,
      (int *)&v8);
    v5 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v4);
    SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(v5);
  }
}
