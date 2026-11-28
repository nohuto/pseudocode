/*
 * XREFs of ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800060D0
 * Callers:
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x1800015D0 (SystemSettings--ShellMode--_dynamic_initializer_for__g_ShellModeSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A1298 = 0;
  qword_1803A12A0 = 0LL;
  word_1803A12B8 = 0;
  byte_1803A12BA = 0;
  InitializeCriticalSectionEx(&stru_1803A12C0, 0, 0);
  dword_1803A12E8 = 0;
  InitializeCriticalSectionEx(&stru_1803A12F0, 0, 0);
  qword_1803A1318 = 0LL;
  qword_1803A12B0 = (__int64)&qword_1803A12A8;
  qword_1803A12A8 = (__int64)&qword_1803A12A8;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  result = &SystemSettings::ShellMode::g_ShellModeSingleton;
  byte_1803A1320 = 0;
  qword_1803A1328 = 0LL;
  dword_1803A1330 = -2147418113;
  return result;
}
