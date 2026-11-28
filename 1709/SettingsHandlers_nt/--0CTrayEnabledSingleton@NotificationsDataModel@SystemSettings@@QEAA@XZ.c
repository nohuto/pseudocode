/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18000D204
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180002120 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  __int64 *result; // rax

  dword_1803B8C88 = 0;
  qword_1803B8C90 = 0LL;
  word_1803B8CA8 = 0;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B8CAA = 0;
  InitializeCriticalSectionEx(&stru_1803B8CB0, 0, 0);
  dword_1803B8CD8 = 0;
  InitializeCriticalSectionEx(&stru_1803B8CE0, 0, 0);
  qword_1803B8D08 = 0LL;
  qword_1803B8D18 = 0LL;
  qword_1803B8CA0 = (__int64)&qword_1803B8C98;
  qword_1803B8C98 = (__int64)&qword_1803B8C98;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_1803B8D10 = 0;
  dword_1803B8D20 = -2147418113;
  byte_1803B8D28 = 1;
  return result;
}
