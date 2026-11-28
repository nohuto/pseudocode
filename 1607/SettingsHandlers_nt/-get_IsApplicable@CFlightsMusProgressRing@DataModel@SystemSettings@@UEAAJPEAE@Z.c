/*
 * XREFs of ?get_IsApplicable@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E41E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801E1778 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusProgressRing::get_IsApplicable(
        SystemSettings::DataModel::CFlightsMusProgressRing *this,
        bool *a2)
{
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax

  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  *a2 = !SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState((__int64)Instance);
  return 0LL;
}
