/*
 * XREFs of _lambda_d0e092a068d434166801e37bbf8354fc_::operator() @ 0x1801B4B2C
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B69A0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x1801B2BE4 (--$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsPageActi.c)
 *     ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B7CB0 (-StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801B8F14 (SystemSettings--DataModel--s_TimeDiffInMs.c)
 */

void __fastcall lambda_d0e092a068d434166801e37bbf8354fc_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
         **(_QWORD **)a1,
         SystemTimeAsFileTime);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8) + 344LL;
  v5 = *(_QWORD *)(a1 + 24);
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
