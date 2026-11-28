/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180011340
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180002140 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  dword_1803B8BB8 = 0;
  qword_1803B8BC0 = 0LL;
  word_1803B8BD8 = 0;
  byte_1803B8BDA = 0;
  InitializeCriticalSectionEx(&stru_1803B8BE0, 0, 0);
  dword_1803B8C08 = 0;
  InitializeCriticalSectionEx(&stru_1803B8C10, 0, 0);
  qword_1803B8C38 = 0LL;
  qword_1803B8BD0 = (__int64)&qword_1803B8BC8;
  qword_1803B8BC8 = (__int64)&qword_1803B8BC8;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_1803B8C40 = 0;
  qword_1803B8C48 = 0LL;
  dword_1803B8C50 = -2147418113;
  qword_1803B8C58 = 0LL;
  byte_1803B8C60 = 0;
  dword_1803B8C64 = 0;
  dword_1803B8BB8 = 2;
  qword_1803B8C68 = 0LL;
  qword_1803B8C70 = 0LL;
  return result;
}
