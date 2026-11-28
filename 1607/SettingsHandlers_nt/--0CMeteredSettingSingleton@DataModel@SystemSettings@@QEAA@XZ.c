/*
 * XREFs of ??0CMeteredSettingSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180014884
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CMeteredSettingSingleton__ @ 0x180001EF0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CMeteredSettingSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::`vftable';
  dword_1804503F8 = 0;
  qword_180450400 = 0LL;
  word_180450418 = 0;
  byte_18045041A = 0;
  InitializeCriticalSectionEx(&stru_180450420, 0, 0);
  dword_180450448 = 0;
  InitializeCriticalSectionEx(&stru_180450450, 0, 0);
  qword_180450478 = 0LL;
  qword_180450410 = (__int64)&qword_180450408;
  qword_180450408 = (__int64)&qword_180450408;
  SystemSettings::DataModel::g_CMeteredSettingSingleton = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  result = &SystemSettings::DataModel::g_CMeteredSettingSingleton;
  byte_180450480 = 0;
  qword_180450488 = 0LL;
  dword_180450490 = -2147418113;
  qword_180450498 = 0LL;
  dword_1804504A0 = 0;
  byte_1804504A4 = 0;
  return result;
}
