/*
 * XREFs of ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x18001497C
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180002210 (SystemSettings--ContinuumSetting--_dynamic_initializer_for__g_ContinuumSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  void *result; // rax

  dword_180451A68 = 0;
  qword_180451A70 = 0LL;
  word_180451A88 = 0;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::`vftable';
  byte_180451A8A = 0;
  InitializeCriticalSectionEx(&stru_180451A90, 0, 0);
  dword_180451AB8 = 0;
  InitializeCriticalSectionEx(&stru_180451AC0, 0, 0);
  qword_180451AE8 = 0LL;
  qword_180451AF8 = 0LL;
  qword_180451B08 = 0LL;
  dword_180451B10 = 0;
  qword_180451A80 = (__int64)&qword_180451A78;
  qword_180451A78 = (__int64)&qword_180451A78;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  result = &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  byte_180451AF0 = 0;
  dword_180451B00 = -2147418113;
  dword_180451B20 = 10000;
  return result;
}
