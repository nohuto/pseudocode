/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180002A90
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x1800019A0 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A2548 = 0;
  qword_1803A2550 = 0LL;
  word_1803A2568 = 0;
  byte_1803A256A = 0;
  InitializeCriticalSectionEx(&stru_1803A2570, 0, 0);
  dword_1803A2598 = 0;
  InitializeCriticalSectionEx(&stru_1803A25A0, 0, 0);
  qword_1803A25C8 = 0LL;
  qword_1803A2560 = (__int64)&qword_1803A2558;
  qword_1803A2558 = (__int64)&qword_1803A2558;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_1803A25D0 = 0;
  qword_1803A25D8 = 0LL;
  dword_1803A25E0 = -2147418113;
  byte_1803A25E8 = 0;
  dword_1803A25EC = 5;
  return result;
}
