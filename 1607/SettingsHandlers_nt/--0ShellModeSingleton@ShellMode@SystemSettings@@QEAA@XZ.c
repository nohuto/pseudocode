/*
 * XREFs of ??0ShellModeSingleton@ShellMode@SystemSettings@@QEAA@XZ @ 0x180010520
 * Callers:
 *     SystemSettings::ShellMode::_dynamic_initializer_for__g_ShellModeSingleton__ @ 0x180001700 (SystemSettings--ShellMode--_dynamic_initializer_for__g_ShellModeSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::ShellMode::ShellModeSingleton::ShellModeSingleton(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  __int64 *result; // rax

  dword_18044D408 = 0;
  qword_18044D410 = 0LL;
  word_18044D428 = 0;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  byte_18044D42A = 0;
  InitializeCriticalSectionEx(&stru_18044D430, 0, 0);
  dword_18044D458 = 0;
  InitializeCriticalSectionEx(&stru_18044D460, 0, 0);
  qword_18044D488 = 0LL;
  qword_18044D498 = 0LL;
  qword_18044D420 = (__int64)&qword_18044D418;
  qword_18044D418 = (__int64)&qword_18044D418;
  SystemSettings::ShellMode::g_ShellModeSingleton = (__int64)&SystemSettings::ShellMode::ShellModeSingleton::`vftable';
  result = &SystemSettings::ShellMode::g_ShellModeSingleton;
  byte_18044D490 = 0;
  dword_18044D4A0 = -2147418113;
  return result;
}
