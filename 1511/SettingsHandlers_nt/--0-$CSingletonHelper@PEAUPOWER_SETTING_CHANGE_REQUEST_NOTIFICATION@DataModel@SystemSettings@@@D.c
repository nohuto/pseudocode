/*
 * XREFs of ??0?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180009770
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PowerSingleton__ @ 0x180001D80 (SystemSettings--DataModel--_dynamic_initializer_for__g_PowerSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>()
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_PowerSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::`vftable';
  dword_1803A4308 = 0;
  qword_1803A4310 = 0LL;
  word_1803A4328 = 0;
  byte_1803A432A = 0;
  InitializeCriticalSectionEx(&stru_1803A4330, 0, 0);
  dword_1803A4358 = 0;
  InitializeCriticalSectionEx(&stru_1803A4360, 0, 0);
  qword_1803A4388 = 0LL;
  qword_1803A4320 = (__int64)&qword_1803A4318;
  qword_1803A4318 = (__int64)&qword_1803A4318;
  result = &SystemSettings::DataModel::g_PowerSingleton;
  byte_1803A4390 = 0;
  qword_1803A4398 = 0LL;
  dword_1803A43A0 = -2147418113;
  return result;
}
