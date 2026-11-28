/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18000D320
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180002150 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  dword_180406F18 = 0;
  qword_180406F20 = 0LL;
  word_180406F38 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180406F3A = 0;
  InitializeCriticalSectionEx(&stru_180406F40, 0, 0);
  dword_180406F68 = 0;
  InitializeCriticalSectionEx(&stru_180406F70, 0, 0);
  qword_180406F98 = 0LL;
  qword_180406FA8 = 0LL;
  dword_180407020 = 0;
  qword_180406F30 = (__int64)&qword_180406F28;
  qword_180406F28 = (__int64)&qword_180406F28;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  byte_180406FA0 = 0;
  dword_180406FB0 = -2147418113;
  byte_180406FB8 = 0;
  xmmword_180406FC0 = 0LL;
  xmmword_180406FD0 = 0LL;
  xmmword_180406FE0 = 0LL;
  xmmword_180406FF0 = 0LL;
  xmmword_180407000 = 0LL;
  xmmword_180407010 = 0LL;
  return result;
}
