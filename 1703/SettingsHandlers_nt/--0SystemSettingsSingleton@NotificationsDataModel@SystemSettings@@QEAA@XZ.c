/*
 * XREFs of ??0SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180015978
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180001D80 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_SystemSettingsSingleton__.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SystemSettingsSingleton(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this)
{
  __int64 *result; // rax

  dword_1804058E8 = 0;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&unk_1804058F0);
  word_180405908 = 0;
  byte_18040590A = 0;
  InitializeCriticalSectionEx(&stru_180405910, 0, 0);
  dword_180405938 = 0;
  InitializeCriticalSectionEx(&stru_180405940, 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&unk_180405968);
  qword_180405978 = 0LL;
  qword_180405900 = (__int64)&qword_1804058F8;
  qword_1804058F8 = (__int64)&qword_1804058F8;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton;
  byte_180405970 = 0;
  dword_180405980 = -2147418113;
  return result;
}
