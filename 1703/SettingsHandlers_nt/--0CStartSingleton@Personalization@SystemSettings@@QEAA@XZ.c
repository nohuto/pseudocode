/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180017668
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x180002190 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  dword_180407438 = 0;
  qword_180407440 = 0LL;
  word_180407458 = 0;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_18040745A = 0;
  InitializeCriticalSectionEx(&stru_180407460, 0, 0);
  dword_180407488 = 0;
  InitializeCriticalSectionEx(&stru_180407490, 0, 0);
  qword_1804074B8 = 0LL;
  qword_1804074C8 = 0LL;
  qword_180407450 = (__int64)&qword_180407448;
  qword_180407448 = (__int64)&qword_180407448;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_1804074C0 = 0;
  dword_1804074D0 = -2147418113;
  return result;
}
