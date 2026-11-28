/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E468
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180002050 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  dword_180451138 = 0;
  qword_180451140 = 0LL;
  word_180451158 = 0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18045115A = 0;
  InitializeCriticalSectionEx(&stru_180451160, 0, 0);
  dword_180451188 = 0;
  InitializeCriticalSectionEx(&stru_180451190, 0, 0);
  qword_1804511B8 = 0LL;
  qword_1804511C8 = 0LL;
  qword_1804511F0 = 0LL;
  dword_1804511F8 = 0;
  qword_180451150 = (__int64)&qword_180451148;
  qword_180451148 = (__int64)&qword_180451148;
  qword_1804511E8 = (__int64)&qword_1804511E0;
  qword_1804511E0 = (__int64)&qword_1804511E0;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1804511D8 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  byte_1804511C0 = 0;
  dword_1804511D0 = -2147418113;
  dword_180451138 = 4;
  return result;
}
