/*
 * XREFs of ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012DA0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180002480 (SystemSettings--DataModel--_dynamic_initializer_for__g_AppsFolderNotificationSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ @ 0x180012FD0 (--0-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::CSingletonHelper<unsigned long>(&SystemSettings::DataModel::g_AppsFolderNotificationSingleton);
  qword_180409410 = 0LL;
  dword_180409418 = 0;
  result = &SystemSettings::DataModel::g_AppsFolderNotificationSingleton;
  qword_180409408 = (__int64)&qword_180409400;
  qword_180409400 = (__int64)&qword_180409400;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1804093F8 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  dword_180409358 = 4;
  return result;
}
