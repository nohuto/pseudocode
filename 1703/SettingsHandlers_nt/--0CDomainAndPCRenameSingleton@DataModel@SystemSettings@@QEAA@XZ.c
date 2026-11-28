/*
 * XREFs of ??0CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180012C00
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_DomainPCRenameSingleton__ @ 0x1800023B0 (SystemSettings--DataModel--_dynamic_initializer_for__g_DomainPCRenameSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::CDomainAndPCRenameSingleton(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180408808 = 0;
  qword_180408810 = 0LL;
  word_180408828 = 0;
  byte_18040882A = 0;
  InitializeCriticalSectionEx(&stru_180408830, 0, 0);
  dword_180408858 = 0;
  InitializeCriticalSectionEx(&stru_180408860, 0, 0);
  qword_180408888 = 0LL;
  qword_180408820 = (__int64)&qword_180408818;
  qword_180408818 = (__int64)&qword_180408818;
  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  result = &SystemSettings::DataModel::g_DomainPCRenameSingleton;
  byte_180408890 = 0;
  qword_180408898 = 0LL;
  dword_1804088A0 = -2147418113;
  word_1804088A8 = 0;
  dword_1804088AA = 0;
  qword_1804090D0 = 0LL;
  Buffer = 0;
  word_180408EC4 = 0;
  LOWORD(word_180408AB4[0]) = 0;
  return result;
}
