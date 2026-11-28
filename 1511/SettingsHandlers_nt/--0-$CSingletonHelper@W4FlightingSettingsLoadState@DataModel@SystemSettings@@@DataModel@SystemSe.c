/*
 * XREFs of ??0?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801ADCAC
 * Callers:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>()
{
  __int64 *result; // rax

  dword_1803A67D8 = 0;
  qword_1803A67E0 = 0LL;
  `SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  word_1803A67F8 = 0;
  byte_1803A67FA = 0;
  InitializeCriticalSectionEx(&stru_1803A6800, 0, 0);
  dword_1803A6828 = 0;
  InitializeCriticalSectionEx(&stru_1803A6830, 0, 0);
  qword_1803A6858 = 0LL;
  qword_1803A6868 = 0LL;
  qword_1803A67F0 = (__int64)&qword_1803A67E8;
  qword_1803A67E8 = (__int64)&qword_1803A67E8;
  result = &`SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance;
  byte_1803A6860 = 0;
  dword_1803A6870 = -2147418113;
  return result;
}
