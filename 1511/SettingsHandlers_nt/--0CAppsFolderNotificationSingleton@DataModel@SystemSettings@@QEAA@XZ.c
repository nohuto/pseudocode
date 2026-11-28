/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003F30
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180001F20 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A52B8 = 0;
  qword_1803A52C0 = 0LL;
  word_1803A52D8 = 0;
  byte_1803A52DA = 0;
  InitializeCriticalSectionEx(&stru_1803A52E0, 0, 0);
  dword_1803A5308 = 0;
  InitializeCriticalSectionEx(&stru_1803A5310, 0, 0);
  qword_1803A5338 = 0LL;
  qword_1803A52D0 = (__int64)&qword_1803A52C8;
  qword_1803A52C8 = (__int64)&qword_1803A52C8;
  qword_1803A5368 = (__int64)&qword_1803A5360;
  qword_1803A5360 = (__int64)&qword_1803A5360;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803A5358 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  byte_1803A5340 = 0;
  qword_1803A5348 = 0LL;
  dword_1803A5350 = -2147418113;
  qword_1803A5370 = 0LL;
  dword_1803A5378 = 0;
  dword_1803A52B8 = 4;
  return result;
}
