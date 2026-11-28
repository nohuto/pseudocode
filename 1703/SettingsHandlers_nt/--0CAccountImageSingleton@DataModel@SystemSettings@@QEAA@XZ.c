/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800175BC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002560 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  dword_180409618 = 0;
  qword_180409620 = 0LL;
  word_180409638 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  byte_18040963A = 0;
  InitializeCriticalSectionEx(&stru_180409640, 0, 0);
  dword_180409668 = 0;
  InitializeCriticalSectionEx(&stru_180409670, 0, 0);
  qword_180409698 = 0LL;
  qword_1804096A8 = 0LL;
  qword_180409630 = (__int64)&qword_180409628;
  qword_180409628 = (__int64)&qword_180409628;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_1804096A0 = 0;
  dword_1804096B0 = -2147418113;
  return result;
}
