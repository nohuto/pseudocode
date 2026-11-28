/*
 * XREFs of ??0CShareEnabledSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012550
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180001D20 (SystemSettings--DataModel--_dynamic_initializer_for__g_ShareEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CShareEnabledSingleton::CShareEnabledSingleton(
        SystemSettings::DataModel::CShareEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_1804056B8 = 0;
  qword_1804056C0 = 0LL;
  word_1804056D8 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1804056DA = 0;
  InitializeCriticalSectionEx(&stru_1804056E0, 0, 0);
  dword_180405708 = 0;
  InitializeCriticalSectionEx(&stru_180405710, 0, 0);
  qword_180405738 = 0LL;
  qword_180405748 = 0LL;
  qword_1804056D0 = (__int64)&qword_1804056C8;
  qword_1804056C8 = (__int64)&qword_1804056C8;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::DataModel::g_ShareEnabledSingleton;
  byte_180405740 = 0;
  dword_180405750 = -2147418113;
  byte_180405758 = 0;
  dword_18040575C = 5;
  return result;
}
