/*
 * XREFs of _lambda_d42c1bf3422b5bc06c48fd06a461b339_::operator() @ 0x1801E002C
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x1801DEC70 (--$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActi.c)
 *     ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801E3304 (-StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801E43F4 (SystemSettings--DataModel--s_TimeDiffInMs.c)
 */

void __fastcall lambda_d42c1bf3422b5bc06c48fd06a461b339_::operator()(__int64 a1)
{
  __int64 v2; // rax
  int *v3; // r9
  __int64 v4; // rcx
  int *v5; // r8
  __int64 v6; // rdx
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
         **(_QWORD **)a1,
         SystemTimeAsFileTime);
  v3 = *(int **)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8) + 360LL;
  v5 = *(int **)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 16);
  v9 = v2;
  FlightSettingsTelemetryClass::FlightSettingsPageActivity::FlightSettingsButtonPressed<int &,enum PilotErrorState &,enum PilotErrorState &,unsigned __int64 &,long &>(
    v4,
    v6,
    v5,
    v3,
    (__int64)&v9,
    *(_QWORD *)(a1 + 40));
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(Instance);
}
