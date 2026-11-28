/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180008A40
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x1800019E0 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  dword_1803A25F8 = 0;
  qword_1803A2600 = 0LL;
  word_1803A2618 = 0;
  byte_1803A261A = 0;
  InitializeCriticalSectionEx(&stru_1803A2620, 0, 0);
  dword_1803A2648 = 0;
  InitializeCriticalSectionEx(&stru_1803A2650, 0, 0);
  qword_1803A2678 = 0LL;
  qword_1803A2610 = (__int64)&qword_1803A2608;
  qword_1803A2608 = (__int64)&qword_1803A2608;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_1803A2680 = 0;
  qword_1803A2688 = 0LL;
  dword_1803A2690 = -2147418113;
  qword_1803A2698 = 0LL;
  qword_1803A26A8 = 0LL;
  qword_1803A26B0 = 0LL;
  return result;
}
