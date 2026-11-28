/*
 * XREFs of ??0CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAA@XZ @ 0x180008F20
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180001DA0 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A43B8 = 0;
  qword_1803A43C0 = 0LL;
  word_1803A43D8 = 0;
  byte_1803A43DA = 0;
  InitializeCriticalSectionEx(&stru_1803A43E0, 0, 0);
  dword_1803A4408 = 0;
  InitializeCriticalSectionEx(&stru_1803A4410, 0, 0);
  qword_1803A4438 = 0LL;
  qword_1803A43D0 = (__int64)&qword_1803A43C8;
  qword_1803A43C8 = (__int64)&qword_1803A43C8;
  byte_1803A4440 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  qword_1803A4448 = 0LL;
  dword_1803A4450 = -2147418113;
  word_1803A4458 = 0;
  qword_1803A4460 = 0LL;
  qword_1803A4468 = 0LL;
  qword_1803A4470 = 0LL;
  qword_1803A4478 = 0LL;
  qword_1803A4480 = 0LL;
  qword_1803A4488 = 0LL;
  qword_1803A4490 = 0LL;
  qword_1803A4498 = 0LL;
  qword_1803A44A0 = 0LL;
  InitializeCriticalSectionEx(&stru_1803A44A8, 0, 0);
  return &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
}
