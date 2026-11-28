/*
 * XREFs of ??_E?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BB490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA54C (--1-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::~CSingletonHelper<enum NotifyType>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
