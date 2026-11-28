/*
 * XREFs of ??_G?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180134004 (--1-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@UEAA.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::~CSingletonHelper<LanguageFeaturesOnDemandNotificationData>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
