/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180009540
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180001D40 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_1803A41A8 = 0;
  qword_1803A41B0 = 0LL;
  word_1803A41C8 = 0;
  byte_1803A41CA = 0;
  InitializeCriticalSectionEx(&stru_1803A41D0, 0, 0);
  dword_1803A41F8 = 0;
  InitializeCriticalSectionEx(&stru_1803A4200, 0, 0);
  qword_1803A4228 = 0LL;
  qword_1803A41C0 = (__int64)&qword_1803A41B8;
  qword_1803A41B8 = (__int64)&qword_1803A41B8;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_1803A4230 = 0;
  qword_1803A4238 = 0LL;
  dword_1803A4240 = -2147418113;
  return result;
}
