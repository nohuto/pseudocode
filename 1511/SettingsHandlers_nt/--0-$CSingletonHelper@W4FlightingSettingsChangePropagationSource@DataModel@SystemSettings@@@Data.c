/*
 * XREFs of ??0?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801ADC08
 * Callers:
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>()
{
  __int64 *result; // rax

  dword_1803A66F8 = 0;
  qword_1803A6700 = 0LL;
  `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  word_1803A6718 = 0;
  byte_1803A671A = 0;
  InitializeCriticalSectionEx(&stru_1803A6720, 0, 0);
  dword_1803A6748 = 0;
  InitializeCriticalSectionEx(&stru_1803A6750, 0, 0);
  qword_1803A6778 = 0LL;
  qword_1803A6788 = 0LL;
  qword_1803A6710 = (__int64)&qword_1803A6708;
  qword_1803A6708 = (__int64)&qword_1803A6708;
  result = &`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance;
  byte_1803A6780 = 0;
  dword_1803A6790 = -2147418113;
  return result;
}
