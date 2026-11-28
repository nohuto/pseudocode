/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180014C78
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180001E60 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  dword_180450168 = 0;
  qword_180450170 = 0LL;
  word_180450188 = 0;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18045018A = 0;
  InitializeCriticalSectionEx(&stru_180450190, 0, 0);
  dword_1804501B8 = 0;
  InitializeCriticalSectionEx(&stru_1804501C0, 0, 0);
  qword_1804501E8 = 0LL;
  qword_1804501F8 = 0LL;
  qword_180450180 = (__int64)&qword_180450178;
  qword_180450178 = (__int64)&qword_180450178;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_1804501F0 = 0;
  dword_180450200 = -2147418113;
  return result;
}
