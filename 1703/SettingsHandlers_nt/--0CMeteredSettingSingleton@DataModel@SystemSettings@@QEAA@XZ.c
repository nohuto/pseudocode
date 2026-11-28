/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180015BA0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180002240 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  dword_180407A28 = 0;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_180407A30);
  word_180407A48 = 0;
  byte_180407A4A = 0;
  InitializeCriticalSectionEx(&stru_180407A50, 0, 0);
  dword_180407A78 = 0;
  InitializeCriticalSectionEx(&stru_180407A80, 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&qword_180407AA8);
  byte_180407AB0 = 0;
  qword_180407A40 = (__int64)&qword_180407A38;
  qword_180407A38 = (__int64)&qword_180407A38;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  qword_180407AB8 = 0LL;
  dword_180407AC0 = -2147418113;
  qword_180407AC8 = 0LL;
  dword_180407AD0 = 0;
  byte_180407AD4 = 0;
  return result;
}
