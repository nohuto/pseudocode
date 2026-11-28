/*
 * XREFs of ??0CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x180015DE0
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180002600 (SystemSettings--ContinuumSetting--_dynamic_initializer_for__g_ContinuumSettingSingleton__.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  void *result; // rax

  dword_1804099C8 = 0;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_1804099D0);
  word_1804099E8 = 0;
  byte_1804099EA = 0;
  InitializeCriticalSectionEx(&stru_1804099F0, 0, 0);
  dword_180409A18 = 0;
  InitializeCriticalSectionEx(&stru_180409A20, 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_180409A48);
  qword_180409A58 = 0LL;
  qword_180409A68 = 0LL;
  dword_180409A70 = 0;
  qword_1804099E0 = (__int64)&qword_1804099D8;
  qword_1804099D8 = (__int64)&qword_1804099D8;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  result = &SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  byte_180409A50 = 0;
  dword_180409A60 = -2147418113;
  dword_180409A80 = 10000;
  return result;
}
