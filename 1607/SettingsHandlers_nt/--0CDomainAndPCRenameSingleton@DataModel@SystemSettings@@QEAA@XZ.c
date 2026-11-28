/*
 * XREFs of ??0CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E2C0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_DomainPCRenameSingleton__ @ 0x180001FA0 (SystemSettings--DataModel--_dynamic_initializer_for__g_DomainPCRenameSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::CDomainAndPCRenameSingleton(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_180450698 = 0;
  qword_1804506A0 = 0LL;
  word_1804506B8 = 0;
  byte_1804506BA = 0;
  InitializeCriticalSectionEx(&stru_1804506C0, 0, 0);
  dword_1804506E8 = 0;
  InitializeCriticalSectionEx(&stru_1804506F0, 0, 0);
  qword_180450718 = 0LL;
  qword_1804506B0 = (__int64)&qword_1804506A8;
  qword_1804506A8 = (__int64)&qword_1804506A8;
  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  result = &SystemSettings::DataModel::g_DomainPCRenameSingleton;
  byte_180450720 = 0;
  qword_180450728 = 0LL;
  dword_180450730 = -2147418113;
  word_180450738 = 0;
  dword_18045073A = 0;
  qword_180450F60 = 0LL;
  Buffer = 0;
  word_180450D54 = 0;
  LOWORD(word_180450944[0]) = 0;
  return result;
}
