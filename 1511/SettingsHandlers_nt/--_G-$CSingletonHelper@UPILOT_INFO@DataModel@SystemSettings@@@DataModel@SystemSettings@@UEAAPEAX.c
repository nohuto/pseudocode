/*
 * XREFs of ??_G?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801AE1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801AE02C (--1-$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@Data.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
