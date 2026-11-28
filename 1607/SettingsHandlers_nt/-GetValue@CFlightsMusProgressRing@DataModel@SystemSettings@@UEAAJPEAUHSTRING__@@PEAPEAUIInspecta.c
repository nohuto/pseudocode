/*
 * XREFs of ?GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E1810
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z @ 0x1801DEE30 (--$FlightSettingsLoading@_NAEA_K@FlightSettingsTelemetryClass@@SAX$$QEA_NAEA_K@Z.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801E1778 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801E43F4 (SystemSettings--DataModel--s_TimeDiffInMs.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusProgressRing::GetValue(
        _FILETIME *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  BOOL SettingsLoadingState; // esi
  int Boolean; // ebx
  DWORD dwLowDateTime; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v13; // [rsp+58h] [rbp+20h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5450, (const unsigned __int16 *)a3) )
  {
    Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
    SettingsLoadingState = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState((__int64)Instance);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(SettingsLoadingState, a3);
    dwLowDateTime = this[32].dwLowDateTime;
    if ( dwLowDateTime != 1 || SettingsLoadingState )
    {
      if ( !dwLowDateTime && SettingsLoadingState )
      {
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
                *(_QWORD *)&this[33],
                SystemTimeAsFileTime);
        v13 = 0;
        FlightSettingsTelemetryClass::FlightSettingsLoading<bool,unsigned __int64 &>((__int64)&v13, (__int64)&v11);
        LOBYTE(this[32].dwHighDateTime) = 1;
      }
    }
    else
    {
      GetSystemTimeAsFileTime(this + 33);
    }
    this[32].dwLowDateTime = SettingsLoadingState;
  }
  else
  {
    *a3 = 0LL;
    Boolean = -2147020579;
  }
  if ( Boolean < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)Boolean);
  return (unsigned int)Boolean;
}
