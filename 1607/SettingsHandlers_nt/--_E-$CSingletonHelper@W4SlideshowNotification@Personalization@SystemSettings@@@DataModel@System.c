/*
 * XREFs of ??_E?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A5BC8 (--1-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::~CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
