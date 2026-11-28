/*
 * XREFs of ??_E?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180112170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180110BA0 (--1-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::~CSingletonHelper<IMENotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
