/*
 * XREFs of ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180002B50
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x1800019C0 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TrayEnabledSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A26C8 = 0;
  qword_1803A26D0 = 0LL;
  word_1803A26E8 = 0;
  byte_1803A26EA = 0;
  InitializeCriticalSectionEx(&stru_1803A26F0, 0, 0);
  dword_1803A2718 = 0;
  InitializeCriticalSectionEx(&stru_1803A2720, 0, 0);
  qword_1803A2748 = 0LL;
  qword_1803A26E0 = (__int64)&qword_1803A26D8;
  qword_1803A26D8 = (__int64)&qword_1803A26D8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton;
  byte_1803A2750 = 0;
  qword_1803A2758 = 0LL;
  dword_1803A2760 = -2147418113;
  byte_1803A2768 = 1;
  return result;
}
