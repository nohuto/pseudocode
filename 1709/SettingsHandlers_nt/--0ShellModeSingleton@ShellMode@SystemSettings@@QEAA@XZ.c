/*
 * XREFs of ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x18000D420
 * Callers:
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180001E40 (SystemSettings--ShellMode--_dynamic_initializer_for__g_ShellModeSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  __int64 *result; // rax

  dword_1803B7CB8 = 0;
  qword_1803B7CC0 = 0LL;
  word_1803B7CD8 = 0;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_1803B7CDA = 0;
  InitializeCriticalSectionEx(&stru_1803B7CE0, 0, 0);
  dword_1803B7D08 = 0;
  InitializeCriticalSectionEx(&stru_1803B7D10, 0, 0);
  qword_1803B7D38 = 0LL;
  qword_1803B7D48 = 0LL;
  qword_1803B7CD0 = (__int64)&qword_1803B7CC8;
  qword_1803B7CC8 = (__int64)&qword_1803B7CC8;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::ShellMode::g_ShellModeSingleton;
  byte_1803B7D40 = 0;
  dword_1803B7D50 = -2147418113;
  return result;
}
