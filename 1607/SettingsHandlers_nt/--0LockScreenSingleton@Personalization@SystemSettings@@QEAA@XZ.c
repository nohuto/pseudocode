/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18000B524
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180001E20 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  dword_18044FC48 = 0;
  qword_18044FC50 = 0LL;
  word_18044FC68 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::`vftable';
  byte_18044FC6A = 0;
  InitializeCriticalSectionEx(&stru_18044FC70, 0, 0);
  dword_18044FC98 = 0;
  InitializeCriticalSectionEx(&stru_18044FCA0, 0, 0);
  qword_18044FCC8 = 0LL;
  qword_18044FCD8 = 0LL;
  dword_18044FD50 = 0;
  qword_18044FC60 = (__int64)&qword_18044FC58;
  qword_18044FC58 = (__int64)&qword_18044FC58;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  byte_18044FCD0 = 0;
  dword_18044FCE0 = -2147418113;
  byte_18044FCE8 = 0;
  xmmword_18044FCF0 = 0LL;
  xmmword_18044FD00 = 0LL;
  xmmword_18044FD10 = 0LL;
  xmmword_18044FD20 = 0LL;
  xmmword_18044FD30 = 0LL;
  xmmword_18044FD40 = 0LL;
  return result;
}
