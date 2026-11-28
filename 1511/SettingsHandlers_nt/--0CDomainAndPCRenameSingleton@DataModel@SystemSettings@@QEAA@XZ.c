/*
 * XREFs of ??0CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003310
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_DomainPCRenameSingleton__ @ 0x180001E70 (SystemSettings--DataModel--_dynamic_initializer_for__g_DomainPCRenameSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::CDomainAndPCRenameSingleton(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A4818 = 0;
  qword_1803A4820 = 0LL;
  word_1803A4838 = 0;
  byte_1803A483A = 0;
  InitializeCriticalSectionEx(&stru_1803A4840, 0, 0);
  dword_1803A4868 = 0;
  InitializeCriticalSectionEx(&stru_1803A4870, 0, 0);
  qword_1803A4898 = 0LL;
  qword_1803A4830 = (__int64)&qword_1803A4828;
  qword_1803A4828 = (__int64)&qword_1803A4828;
  SystemSettings::DataModel::g_DomainPCRenameSingleton = &SystemSettings::DataModel::CDomainAndPCRenameSingleton::`vftable';
  result = &SystemSettings::DataModel::g_DomainPCRenameSingleton;
  byte_1803A48A0 = 0;
  qword_1803A48A8 = 0LL;
  dword_1803A48B0 = -2147418113;
  word_1803A48B8 = 0;
  dword_1803A48BA = 0;
  qword_1803A50E0 = 0LL;
  Buffer = 0;
  word_1803A4ED4 = 0;
  LOWORD(word_1803A4AC4[0]) = 0;
  return result;
}
