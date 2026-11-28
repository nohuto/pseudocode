/*
 * XREFs of ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x180003850
 * Callers:
 *     _dynamic_initializer_for__g_LanguageLogicSingleton__ @ 0x180001C40 (_dynamic_initializer_for__g_LanguageLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CLanguageLogicSingleton *__fastcall CLanguageLogicSingleton::CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  g_LanguageLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A3188 = 0;
  qword_1803A3190 = 0LL;
  word_1803A31A8 = 0;
  byte_1803A31AA = 0;
  InitializeCriticalSectionEx(&stru_1803A31B0, 0, 0);
  dword_1803A31D8 = 0;
  InitializeCriticalSectionEx(&stru_1803A31E0, 0, 0);
  qword_1803A3208 = 0LL;
  qword_1803A31A0 = (__int64)&qword_1803A3198;
  qword_1803A3198 = (__int64)&qword_1803A3198;
  byte_1803A3210 = 0;
  g_LanguageLogicSingleton = &CLanguageLogicSingleton::`vftable';
  qword_1803A3218 = 0LL;
  dword_1803A3220 = -2147418113;
  qword_1803A3228 = 0LL;
  *(_OWORD *)&xmmword_1803A3230 = 0LL;
  lpString2 = 0LL;
  qword_1803A3248 = 0LL;
  qword_1803A3250 = 0LL;
  qword_1803A3258 = 0LL;
  qword_1803A3260 = 0LL;
  qword_1803A3268 = 0LL;
  qword_1803A3270 = 0LL;
  InitializeCriticalSectionEx(&stru_1803A3278, 0, 0);
  dword_1803A32AC = 0;
  xmmword_1803A32B0 = 0LL;
  qword_1803A32C0 = 0LL;
  qword_1803A32C8 = 0LL;
  InitializeCriticalSectionEx(&stru_1803A32D0, 0, 0);
  InitializeCriticalSectionEx(&stru_1803A32F8, 0, 0);
  return (CLanguageLogicSingleton *)&g_LanguageLogicSingleton;
}
