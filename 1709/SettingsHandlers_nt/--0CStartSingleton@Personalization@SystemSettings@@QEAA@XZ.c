/*
 * XREFs of ??0CStartSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180011AD0
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x1800025E0 (SystemSettings--Personalization--_dynamic_initializer_for__g_StartSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::Personalization::CStartSingleton::CStartSingleton(
        SystemSettings::Personalization::CStartSingleton *this)
{
  __int64 *result; // rax

  dword_1803BAA78 = 0;
  qword_1803BAA80 = 0LL;
  word_1803BAA98 = 0;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  byte_1803BAA9A = 0;
  InitializeCriticalSectionEx(&stru_1803BAAA0, 0, 0);
  dword_1803BAAC8 = 0;
  InitializeCriticalSectionEx(&stru_1803BAAD0, 0, 0);
  qword_1803BAAF8 = 0LL;
  qword_1803BAB08 = 0LL;
  qword_1803BAA90 = (__int64)&qword_1803BAA88;
  qword_1803BAA88 = (__int64)&qword_1803BAA88;
  SystemSettings::Personalization::g_StartSingleton = (__int64)&SystemSettings::Personalization::CStartSingleton::`vftable';
  result = &SystemSettings::Personalization::g_StartSingleton;
  byte_1803BAB00 = 0;
  dword_1803BAB10 = -2147418113;
  return result;
}
