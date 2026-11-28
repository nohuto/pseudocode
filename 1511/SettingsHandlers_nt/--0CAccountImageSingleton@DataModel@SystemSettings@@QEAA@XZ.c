/*
 * XREFs of ??0CAccountImageSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180009490
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x180002000 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CAccountImageSingleton::CAccountImageSingleton(
        SystemSettings::DataModel::CAccountImageSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  dword_1803A5578 = 0;
  qword_1803A5580 = 0LL;
  word_1803A5598 = 0;
  byte_1803A559A = 0;
  InitializeCriticalSectionEx(&stru_1803A55A0, 0, 0);
  dword_1803A55C8 = 0;
  InitializeCriticalSectionEx(&stru_1803A55D0, 0, 0);
  qword_1803A55F8 = 0LL;
  qword_1803A5590 = (__int64)&qword_1803A5588;
  qword_1803A5588 = (__int64)&qword_1803A5588;
  SystemSettings::DataModel::g_AccountImageSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::`vftable';
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_1803A5600 = 0;
  qword_1803A5608 = 0LL;
  dword_1803A5610 = -2147418113;
  return result;
}
