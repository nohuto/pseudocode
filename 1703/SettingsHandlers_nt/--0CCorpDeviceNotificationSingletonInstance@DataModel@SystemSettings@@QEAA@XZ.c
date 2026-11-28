/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x1800170C4
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x1800021F0 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804078F8 = 0;
  qword_180407900 = 0LL;
  word_180407918 = 0;
  byte_18040791A = 0;
  InitializeCriticalSectionEx(&stru_180407920, 0, 0);
  dword_180407948 = 0;
  InitializeCriticalSectionEx(&stru_180407950, 0, 0);
  qword_180407978 = 0LL;
  qword_180407910 = (__int64)&qword_180407908;
  qword_180407908 = (__int64)&qword_180407908;
  byte_180407980 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_180407988 = 0LL;
  dword_180407990 = -2147418113;
  word_180407998 = 0;
  qword_1804079A0 = 0LL;
  qword_1804079A8 = 0LL;
  qword_1804079B0 = 0LL;
  qword_1804079B8 = 0LL;
  qword_1804079C0 = 0LL;
  qword_1804079C8 = 0LL;
  qword_1804079D0 = 0LL;
  qword_1804079D8 = 0LL;
  qword_1804079E0 = 0LL;
  InitializeCriticalSectionEx(&stru_1804079E8, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
