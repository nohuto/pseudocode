/*
 * XREFs of ??0?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA0CC
 * Callers:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>()
{
  __int64 *result; // rax

  dword_1804576E8 = 0;
  qword_1804576F0 = 0LL;
  word_180457708 = 0;
  `SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::`vftable';
  byte_18045770A = 0;
  InitializeCriticalSectionEx(&stru_180457710, 0, 0);
  dword_180457738 = 0;
  InitializeCriticalSectionEx(&stru_180457740, 0, 0);
  qword_180457768 = 0LL;
  qword_180457778 = 0LL;
  qword_180457700 = (__int64)&qword_1804576F8;
  qword_1804576F8 = (__int64)&qword_1804576F8;
  result = &`SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance;
  byte_180457770 = 0;
  dword_180457780 = -2147418113;
  return result;
}
