/*
 * XREFs of ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180015AF8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x1800021D0 (SystemSettings--DataModel--_dynamic_initializer_for__g_PowerSingleton__.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>()
{
  __int64 *result; // rax

  dword_180407848 = 0;
  SystemSettings::DataModel::g_PowerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::`vftable';
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_180407850);
  word_180407868 = 0;
  byte_18040786A = 0;
  InitializeCriticalSectionEx(&stru_180407870, 0, 0);
  dword_180407898 = 0;
  InitializeCriticalSectionEx(&stru_1804078A0, 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_1804078C8);
  qword_1804078D8 = 0LL;
  qword_180407860 = (__int64)&qword_180407858;
  qword_180407858 = (__int64)&qword_180407858;
  result = &SystemSettings::DataModel::g_PowerSingleton;
  byte_1804078D0 = 0;
  dword_1804078E0 = -2147418113;
  return result;
}
