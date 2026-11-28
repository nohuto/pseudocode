/*
 * XREFs of ??_G?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801DA6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DA490 (--1-$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::~CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
