/*
 * XREFs of ??_G?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D1370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D0E08 (--1-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::~CSingletonHelper<SystemSettings::DataModel::RadioNotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
