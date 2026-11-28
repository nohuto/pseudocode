/*
 * XREFs of ??0CUserManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180013C9C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_UserManagerSingleton__ @ 0x180002130 (SystemSettings--DataModel--_dynamic_initializer_for__g_UserManagerSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CUserManagerSingleton::CUserManagerSingleton(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_UserManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::`vftable';
  dword_1804513F8 = 0;
  qword_180451400 = 0LL;
  word_180451418 = 0;
  byte_18045141A = 0;
  InitializeCriticalSectionEx(&stru_180451420, 0, 0);
  dword_180451448 = 0;
  InitializeCriticalSectionEx(&stru_180451450, 0, 0);
  qword_180451478 = 0LL;
  qword_180451410 = (__int64)&qword_180451408;
  qword_180451408 = (__int64)&qword_180451408;
  SystemSettings::DataModel::g_UserManagerSingleton = &SystemSettings::DataModel::CUserManagerSingleton::`vftable';
  byte_180451480 = 0;
  qword_180451488 = 0LL;
  dword_180451490 = -2147418113;
  InitializeSRWLock(&stru_180451498);
  word_1804514A0 = 0;
  xmmword_1804514B0 = 0LL;
  result = &SystemSettings::DataModel::g_UserManagerSingleton;
  xmmword_1804514E0 = 0LL;
  qword_1804514A8 = 0LL;
  qword_1804514C0 = 0LL;
  qword_1804514D8 = 0LL;
  qword_1804514F0 = 0LL;
  qword_1804514F8 = 0LL;
  qword_180451500 = 0LL;
  qword_180451508 = 0LL;
  qword_180451510 = 0LL;
  qword_180451518 = 0LL;
  qword_180451520 = 0LL;
  qword_180451528 = 0LL;
  qword_180451530 = 0LL;
  qword_180451538 = 0LL;
  qword_180451540 = 0LL;
  qword_180451548 = 0LL;
  qword_180451550 = 0LL;
  qword_180451558 = 0LL;
  qword_180451560 = 0LL;
  lpSource = 0LL;
  qword_180451570 = 0LL;
  qword_180451578 = 0LL;
  qword_180451580 = 0LL;
  qword_180451588 = 0LL;
  qword_180451590 = 0LL;
  byte_180451598 = 0;
  pszUserName = 0LL;
  qword_1804515A8 = 0LL;
  qword_1804515B0 = 0LL;
  StringSid = 0LL;
  qword_1804515C0 = 0LL;
  qword_1804515C8 = 0LL;
  dword_1804515D0 = 0;
  byte_1804515D8 = 0;
  byte_1804515DB = 0;
  qword_1804515E0 = 0LL;
  ppv = 0LL;
  dword_1804513F8 = 2;
  qword_1804514C8 = 0LL;
  qword_1804514D0 = 0LL;
  return result;
}
