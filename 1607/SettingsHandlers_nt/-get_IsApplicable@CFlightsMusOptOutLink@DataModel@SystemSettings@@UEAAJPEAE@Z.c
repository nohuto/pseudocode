/*
 * XREFs of ?get_IsApplicable@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E4180
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801E1778 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::get_IsApplicable(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this,
        unsigned __int8 *a2)
{
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  BOOL SettingsLoadingState; // eax
  unsigned __int8 v6; // r8
  int v7; // eax
  __int64 result; // rax

  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SettingsLoadingState = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState((__int64)Instance);
  v6 = 1;
  if ( !SettingsLoadingState || !*((_BYTE *)this + 304) || (v7 = *((_DWORD *)this + 74)) == 0 || v7 == 3 )
    v6 = 0;
  result = 0LL;
  *a2 = v6;
  return result;
}
