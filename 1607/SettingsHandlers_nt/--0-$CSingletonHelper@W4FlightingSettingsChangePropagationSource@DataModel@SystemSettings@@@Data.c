/*
 * XREFs of ??0?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DA028
 * Callers:
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>()
{
  __int64 *result; // rax

  dword_180457608 = 0;
  qword_180457610 = 0LL;
  word_180457628 = 0;
  `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::`vftable';
  byte_18045762A = 0;
  InitializeCriticalSectionEx(&stru_180457630, 0, 0);
  dword_180457658 = 0;
  InitializeCriticalSectionEx(&stru_180457660, 0, 0);
  qword_180457688 = 0LL;
  qword_180457698 = 0LL;
  qword_180457620 = (__int64)&qword_180457618;
  qword_180457618 = (__int64)&qword_180457618;
  result = &`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance;
  byte_180457690 = 0;
  dword_1804576A0 = -2147418113;
  return result;
}
