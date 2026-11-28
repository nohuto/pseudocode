/*
 * XREFs of ??0CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x180015A2C
 * Callers:
 *     SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180001D60 (SystemSettings--NotificationsDataModel--_dynamic_initializer_for__g_TraySettingsSingleton__.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  __int64 *result; // rax

  dword_180405768 = 0;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::SystemSettingsSingleton::`vftable';
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&unk_180405770);
  word_180405788 = 0;
  byte_18040578A = 0;
  InitializeCriticalSectionEx(&stru_180405790, 0, 0);
  dword_1804057B8 = 0;
  InitializeCriticalSectionEx(&stru_1804057C0, 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&unk_1804057E8);
  qword_1804057F8 = 0LL;
  qword_180405808 = 0LL;
  qword_180405818 = 0LL;
  qword_180405820 = 0LL;
  qword_180405780 = (__int64)&qword_180405778;
  qword_180405778 = (__int64)&qword_180405778;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  result = &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton;
  byte_1804057F0 = 0;
  dword_180405800 = -2147418113;
  return result;
}
