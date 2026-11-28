/*
 * XREFs of ?DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B5730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B67E4 (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B7A00 (-StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusProgressRing::DoGenericAsyncWork(
        SystemSettings::DataModel::CFlightsMusProgressRing *this)
{
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v2; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v3; // rax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *v4; // rax

  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StartLoadingState(Instance);
  v3 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v2);
  SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(v3);
  v4 = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(v4);
}
