/*
 * XREFs of ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180011CA0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x180002620 (SystemSettings--DataModel--_dynamic_initializer_for__g_PowerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>()
{
  __int64 *result; // rax

  dword_1803BAE88 = 0;
  qword_1803BAE90 = 0LL;
  word_1803BAEA8 = 0;
  SystemSettings::DataModel::g_PowerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::`vftable';
  byte_1803BAEAA = 0;
  InitializeCriticalSectionEx(&stru_1803BAEB0, 0, 0);
  dword_1803BAED8 = 0;
  InitializeCriticalSectionEx(&stru_1803BAEE0, 0, 0);
  qword_1803BAF08 = 0LL;
  qword_1803BAF18 = 0LL;
  qword_1803BAEA0 = (__int64)&qword_1803BAE98;
  qword_1803BAE98 = (__int64)&qword_1803BAE98;
  result = &SystemSettings::DataModel::g_PowerSingleton;
  byte_1803BAF10 = 0;
  dword_1803BAF20 = -2147418113;
  return result;
}
