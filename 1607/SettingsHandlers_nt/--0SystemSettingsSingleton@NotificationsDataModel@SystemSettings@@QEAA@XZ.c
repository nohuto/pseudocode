/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180013E84
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180001AB0 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_18044E658 = 0;
  qword_18044E660 = 0LL;
  word_18044E678 = 0;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<int>::`vftable';
  byte_18044E67A = 0;
  InitializeCriticalSectionEx(&stru_18044E680, 0, 0);
  dword_18044E6A8 = 0;
  InitializeCriticalSectionEx(&stru_18044E6B0, 0, 0);
  qword_18044E6D8 = 0LL;
  qword_18044E6E8 = 0LL;
  qword_18044E670 = (__int64)&qword_18044E668;
  qword_18044E668 = (__int64)&qword_18044E668;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_18044E6E0 = 0;
  dword_18044E6F0 = -2147418113;
  return result;
}
