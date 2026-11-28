/*
 * XREFs of ??_G?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A4D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180018380 (--1-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSetti.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::~CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
