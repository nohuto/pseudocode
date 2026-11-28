/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x18000B008
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180002640 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803BAF38 = 0;
  qword_1803BAF40 = 0LL;
  word_1803BAF58 = 0;
  byte_1803BAF5A = 0;
  InitializeCriticalSectionEx(&stru_1803BAF60, 0, 0);
  dword_1803BAF88 = 0;
  InitializeCriticalSectionEx(&stru_1803BAF90, 0, 0);
  qword_1803BAFB8 = 0LL;
  qword_1803BAF50 = (__int64)&qword_1803BAF48;
  qword_1803BAF48 = (__int64)&qword_1803BAF48;
  byte_1803BAFC0 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_1803BAFC8 = 0LL;
  dword_1803BAFD0 = -2147418113;
  word_1803BAFD8 = 0;
  xmmword_1803BAFE0 = 0LL;
  xmmword_1803BAFF0 = 0LL;
  xmmword_1803BB000 = 0LL;
  xmmword_1803BB010 = 0LL;
  qword_1803BB020 = 0LL;
  InitializeCriticalSectionEx(&stru_1803BB028, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
