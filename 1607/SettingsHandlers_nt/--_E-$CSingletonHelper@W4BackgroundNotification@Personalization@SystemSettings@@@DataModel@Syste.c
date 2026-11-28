/*
 * XREFs of ??_E?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019FF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FE30 (--1-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::~CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
