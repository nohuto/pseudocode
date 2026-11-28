/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180014BC4
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002150 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  dword_1804515F8 = 0;
  qword_180451600 = 0LL;
  word_180451618 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  byte_18045161A = 0;
  InitializeCriticalSectionEx(&stru_180451620, 0, 0);
  dword_180451648 = 0;
  InitializeCriticalSectionEx(&stru_180451650, 0, 0);
  qword_180451678 = 0LL;
  qword_180451688 = 0LL;
  qword_180451610 = (__int64)&qword_180451608;
  qword_180451608 = (__int64)&qword_180451608;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CAccountImageSingleton::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_180451680 = 0;
  dword_180451690 = -2147418113;
  return result;
}
