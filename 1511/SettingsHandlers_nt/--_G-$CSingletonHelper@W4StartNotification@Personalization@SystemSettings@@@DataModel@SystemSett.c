/*
 * XREFs of ??_G?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18017B0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18000CF68 (--1-$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSetti.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::~CSingletonHelper<enum SystemSettings::Personalization::StartNotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
