/*
 * XREFs of ??0AeroSnapSingleton@MultiTasking@SystemSettings@@QEAA@XZ @ 0x18000E734
 * Callers:
 *     SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x1800021F0 (SystemSettings--MultiTasking--_dynamic_initializer_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::AeroSnapSingleton(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  __int64 *result; // rax

  dword_1804519A8 = 0;
  qword_1804519B0 = 0LL;
  word_1804519C8 = 0;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_1804519CA = 0;
  InitializeCriticalSectionEx(&stru_1804519D0, 0, 0);
  dword_1804519F8 = 0;
  InitializeCriticalSectionEx(&stru_180451A00, 0, 0);
  qword_180451A28 = 0LL;
  qword_180451A38 = 0LL;
  *(_QWORD *)&stru_180451A48.Data1 = 0LL;
  qword_1804519C0 = (__int64)&qword_1804519B8;
  qword_1804519B8 = (__int64)&qword_1804519B8;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = (__int64)&SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  result = &SystemSettings::MultiTasking::g_AeroSnapSingleton;
  byte_180451A30 = 0;
  dword_180451A40 = -2147418113;
  stru_180451A48.Data4[0] = 0;
  return result;
}
