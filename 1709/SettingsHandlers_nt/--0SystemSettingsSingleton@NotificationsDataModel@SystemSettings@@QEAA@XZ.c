/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180011294
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180002160 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1803B8D38 = 0;
  qword_1803B8D40 = 0LL;
  word_1803B8D58 = 0;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  byte_1803B8D5A = 0;
  InitializeCriticalSectionEx(&stru_1803B8D60, 0, 0);
  dword_1803B8D88 = 0;
  InitializeCriticalSectionEx(&stru_1803B8D90, 0, 0);
  qword_1803B8DB8 = 0LL;
  qword_1803B8DC8 = 0LL;
  qword_1803B8D50 = (__int64)&qword_1803B8D48;
  qword_1803B8D48 = (__int64)&qword_1803B8D48;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_1803B8DC0 = 0;
  dword_1803B8DD0 = -2147418113;
  return result;
}
