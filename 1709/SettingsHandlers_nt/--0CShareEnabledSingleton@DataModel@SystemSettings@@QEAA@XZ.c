/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000D2B8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180002100 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_1803B8B08 = 0;
  qword_1803B8B10 = 0LL;
  word_1803B8B28 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B8B2A = 0;
  InitializeCriticalSectionEx(&stru_1803B8B30, 0, 0);
  dword_1803B8B58 = 0;
  InitializeCriticalSectionEx(&stru_1803B8B60, 0, 0);
  qword_1803B8B88 = 0LL;
  qword_1803B8B98 = 0LL;
  qword_1803B8B20 = (__int64)&qword_1803B8B18;
  qword_1803B8B18 = (__int64)&qword_1803B8B18;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_1803B8B90 = 0;
  dword_1803B8BA0 = -2147418113;
  byte_1803B8BA8 = 0;
  dword_1803B8BAC = 5;
  return result;
}
