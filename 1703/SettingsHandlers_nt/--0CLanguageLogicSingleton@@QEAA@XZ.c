/*
 * XREFs of ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x180016A84
 * Callers:
 *     _dynamic_initializer_for__g_LanguageLogicSingleton__ @ 0x180001FF0 (_dynamic_initializer_for__g_LanguageLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CLanguageLogicSingleton *__fastcall CLanguageLogicSingleton::CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  g_LanguageLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1804063A8 = 0;
  qword_1804063B0 = 0LL;
  word_1804063C8 = 0;
  byte_1804063CA = 0;
  InitializeCriticalSectionEx(&stru_1804063D0, 0, 0);
  dword_1804063F8 = 0;
  InitializeCriticalSectionEx(&stru_180406400, 0, 0);
  qword_180406428 = 0LL;
  qword_1804063C0 = (__int64)&qword_1804063B8;
  qword_1804063B8 = (__int64)&qword_1804063B8;
  byte_180406430 = 0;
  g_LanguageLogicSingleton = &CLanguageLogicSingleton::`vftable';
  qword_180406438 = 0LL;
  dword_180406440 = -2147418113;
  qword_180406448 = 0LL;
  *(_OWORD *)&xmmword_180406450 = 0LL;
  lpString2 = 0LL;
  qword_180406468 = 0LL;
  qword_180406470 = 0LL;
  qword_180406478 = 0LL;
  qword_180406480 = 0LL;
  qword_180406488 = 0LL;
  qword_180406490 = 0LL;
  InitializeCriticalSectionEx(&stru_180406498, 0, 0);
  dword_1804064CC = 0;
  xmmword_1804064D0 = 0LL;
  qword_1804064E0 = 0LL;
  qword_1804064E8 = 0LL;
  qword_1804064F0 = 0LL;
  qword_1804064F8 = 0LL;
  qword_180406500 = 0LL;
  qword_180406508 = 0LL;
  InitializeCriticalSectionEx(&stru_180406510, 0, 0);
  InitializeCriticalSectionEx(&stru_180406538, 0, 0);
  return (CLanguageLogicSingleton *)&g_LanguageLogicSingleton;
}
