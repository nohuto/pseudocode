/*
 * XREFs of ??_E?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801DA760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DA538 (--1-$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
