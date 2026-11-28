/*
 * XREFs of ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180014EA4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x180001E80 (SystemSettings--DataModel--_dynamic_initializer_for__g_PowerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>()
{
  __int64 *result; // rax

  dword_180450218 = 0;
  qword_180450220 = 0LL;
  word_180450238 = 0;
  SystemSettings::DataModel::g_PowerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::`vftable';
  byte_18045023A = 0;
  InitializeCriticalSectionEx(&stru_180450240, 0, 0);
  dword_180450268 = 0;
  InitializeCriticalSectionEx(&stru_180450270, 0, 0);
  qword_180450298 = 0LL;
  qword_1804502A8 = 0LL;
  qword_180450230 = (__int64)&qword_180450228;
  qword_180450228 = (__int64)&qword_180450228;
  result = &SystemSettings::DataModel::g_PowerSingleton;
  byte_1804502A0 = 0;
  dword_1804502B0 = -2147418113;
  return result;
}
