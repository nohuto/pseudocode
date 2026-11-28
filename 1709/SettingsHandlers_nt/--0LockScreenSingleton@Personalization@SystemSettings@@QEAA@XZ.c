/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18000A270
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x1800025A0 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803BA558 = 0;
  qword_1803BA560 = 0LL;
  word_1803BA578 = 0;
  byte_1803BA57A = 0;
  InitializeCriticalSectionEx(&stru_1803BA580, 0, 0);
  dword_1803BA5A8 = 0;
  InitializeCriticalSectionEx(&stru_1803BA5B0, 0, 0);
  qword_1803BA5D8 = 0LL;
  qword_1803BA570 = (__int64)&qword_1803BA568;
  qword_1803BA568 = (__int64)&qword_1803BA568;
  byte_1803BA5E0 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  qword_1803BA5E8 = 0LL;
  dword_1803BA5F0 = -2147418113;
  byte_1803BA5F8 = 0;
  xmmword_1803BA600 = 0LL;
  xmmword_1803BA610 = 0LL;
  xmmword_1803BA620 = 0LL;
  xmmword_1803BA630 = 0LL;
  xmmword_1803BA640 = 0LL;
  xmmword_1803BA650 = 0LL;
  dword_1803BA660 = 0;
  qword_1803BA668 = 0LL;
  return result;
}
