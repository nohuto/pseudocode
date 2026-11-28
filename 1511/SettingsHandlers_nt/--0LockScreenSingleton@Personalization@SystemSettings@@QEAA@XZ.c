/*
 * XREFs of ??0LockScreenSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180003E40
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180001D00 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::Personalization::LockScreenSingleton::LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  void *result; // rax

  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A3C98 = 0;
  qword_1803A3CA0 = 0LL;
  word_1803A3CB8 = 0;
  byte_1803A3CBA = 0;
  InitializeCriticalSectionEx(&stru_1803A3CC0, 0, 0);
  dword_1803A3CE8 = 0;
  InitializeCriticalSectionEx(&stru_1803A3CF0, 0, 0);
  qword_1803A3D18 = 0LL;
  qword_1803A3CB0 = (__int64)&qword_1803A3CA8;
  qword_1803A3CA8 = (__int64)&qword_1803A3CA8;
  byte_1803A3D20 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  qword_1803A3D28 = 0LL;
  dword_1803A3D30 = -2147418113;
  byte_1803A3D38 = 0;
  xmmword_1803A3D40 = 0LL;
  xmmword_1803A3D50 = 0LL;
  xmmword_1803A3D60 = 0LL;
  xmmword_1803A3D70 = 0LL;
  xmmword_1803A3D80 = 0LL;
  xmmword_1803A3D90 = 0LL;
  return result;
}
