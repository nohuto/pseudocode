/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x180014484
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180001EA0 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::`vftable';
  dword_1804502C8 = 0;
  qword_1804502D0 = 0LL;
  word_1804502E8 = 0;
  byte_1804502EA = 0;
  InitializeCriticalSectionEx(&stru_1804502F0, 0, 0);
  dword_180450318 = 0;
  InitializeCriticalSectionEx(&stru_180450320, 0, 0);
  qword_180450348 = 0LL;
  qword_1804502E0 = (__int64)&qword_1804502D8;
  qword_1804502D8 = (__int64)&qword_1804502D8;
  byte_180450350 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_180450358 = 0LL;
  dword_180450360 = -2147418113;
  word_180450368 = 0;
  qword_180450370 = 0LL;
  qword_180450378 = 0LL;
  qword_180450380 = 0LL;
  qword_180450388 = 0LL;
  qword_180450390 = 0LL;
  qword_180450398 = 0LL;
  qword_1804503A0 = 0LL;
  qword_1804503A8 = 0LL;
  qword_1804503B0 = 0LL;
  InitializeCriticalSectionEx(&stru_1804503B8, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
