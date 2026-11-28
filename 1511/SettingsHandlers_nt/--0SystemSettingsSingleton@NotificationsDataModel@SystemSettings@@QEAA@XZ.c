/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180008990
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180001A00 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  dword_1803A2778 = 0;
  qword_1803A2780 = 0LL;
  word_1803A2798 = 0;
  byte_1803A279A = 0;
  InitializeCriticalSectionEx(&stru_1803A27A0, 0, 0);
  dword_1803A27C8 = 0;
  InitializeCriticalSectionEx(&stru_1803A27D0, 0, 0);
  qword_1803A27F8 = 0LL;
  qword_1803A2790 = (__int64)&qword_1803A2788;
  qword_1803A2788 = (__int64)&qword_1803A2788;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_1803A2800 = 0;
  qword_1803A2808 = 0LL;
  dword_1803A2810 = -2147418113;
  return result;
}
