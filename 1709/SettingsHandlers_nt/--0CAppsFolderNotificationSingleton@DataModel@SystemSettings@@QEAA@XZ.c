/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000CA4C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180002880 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  dword_1803BC048 = 0;
  qword_1803BC050 = 0LL;
  word_1803BC068 = 0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803BC06A = 0;
  InitializeCriticalSectionEx(&stru_1803BC070, 0, 0);
  dword_1803BC098 = 0;
  InitializeCriticalSectionEx(&stru_1803BC0A0, 0, 0);
  qword_1803BC0C8 = 0LL;
  qword_1803BC0D8 = 0LL;
  qword_1803BC100 = 0LL;
  dword_1803BC108 = 0;
  qword_1803BC060 = (__int64)&qword_1803BC058;
  qword_1803BC058 = (__int64)&qword_1803BC058;
  qword_1803BC0F8 = (__int64)&qword_1803BC0F0;
  qword_1803BC0F0 = (__int64)&qword_1803BC0F0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803BC0E8 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  byte_1803BC0D0 = 0;
  dword_1803BC0E0 = -2147418113;
  dword_1803BC048 = 4;
  return result;
}
