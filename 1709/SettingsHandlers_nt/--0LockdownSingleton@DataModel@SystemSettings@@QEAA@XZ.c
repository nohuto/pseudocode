/*
 * XREFs of ??0LockdownSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180011A24
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180002830 (SystemSettings--DataModel--_dynamic_initializer_for__g_LockdownSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::LockdownSingleton::LockdownSingleton(
        SystemSettings::DataModel::LockdownSingleton *this)
{
  __int64 *result; // rax

  dword_1803BBF78 = 0;
  qword_1803BBF80 = 0LL;
  word_1803BBF98 = 0;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  byte_1803BBF9A = 0;
  InitializeCriticalSectionEx(&stru_1803BBFA0, 0, 0);
  dword_1803BBFC8 = 0;
  InitializeCriticalSectionEx(&stru_1803BBFD0, 0, 0);
  qword_1803BBFF8 = 0LL;
  qword_1803BC008 = 0LL;
  qword_1803BBF90 = (__int64)&qword_1803BBF88;
  qword_1803BBF88 = (__int64)&qword_1803BBF88;
  SystemSettings::DataModel::g_LockdownSingleton = (__int64)&SystemSettings::DataModel::LockdownSingleton::`vftable';
  result = &SystemSettings::DataModel::g_LockdownSingleton;
  byte_1803BC000 = 0;
  dword_1803BC010 = -2147418113;
  return result;
}
