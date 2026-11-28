/*
 * XREFs of ??_G?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180128290
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180127818 (--1-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::~CSingletonHelper<_LanguageSettingNotificationItem &>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
