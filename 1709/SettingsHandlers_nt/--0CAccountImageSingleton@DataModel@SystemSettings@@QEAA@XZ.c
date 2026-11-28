/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180011978
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002960 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  dword_1803BC308 = 0;
  qword_1803BC310 = 0LL;
  word_1803BC328 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  byte_1803BC32A = 0;
  InitializeCriticalSectionEx(&stru_1803BC330, 0, 0);
  dword_1803BC358 = 0;
  InitializeCriticalSectionEx(&stru_1803BC360, 0, 0);
  qword_1803BC388 = 0LL;
  qword_1803BC398 = 0LL;
  qword_1803BC320 = (__int64)&qword_1803BC318;
  qword_1803BC318 = (__int64)&qword_1803BC318;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_1803BC390 = 0;
  dword_1803BC3A0 = -2147418113;
  return result;
}
