/*
 * XREFs of ??0CLanguageLogicSingleton@@QEAA@XZ @ 0x180013904
 * Callers:
 *     _dynamic_initializer_for__g_LanguageLogicSingleton__ @ 0x180001D20 (_dynamic_initializer_for__g_LanguageLogicSingleton__.c)
 * Callees:
 *     <none>
 */

CLanguageLogicSingleton *__fastcall CLanguageLogicSingleton::CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  g_LanguageLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::`vftable';
  dword_18044F118 = 0;
  qword_18044F120 = 0LL;
  word_18044F138 = 0;
  byte_18044F13A = 0;
  InitializeCriticalSectionEx(&stru_18044F140, 0, 0);
  dword_18044F168 = 0;
  InitializeCriticalSectionEx(&stru_18044F170, 0, 0);
  qword_18044F198 = 0LL;
  qword_18044F130 = (__int64)&qword_18044F128;
  qword_18044F128 = (__int64)&qword_18044F128;
  byte_18044F1A0 = 0;
  g_LanguageLogicSingleton = &CLanguageLogicSingleton::`vftable';
  qword_18044F1A8 = 0LL;
  dword_18044F1B0 = -2147418113;
  qword_18044F1B8 = 0LL;
  *(_OWORD *)&xmmword_18044F1C0 = 0LL;
  lpString2 = 0LL;
  qword_18044F1D8 = 0LL;
  qword_18044F1E0 = 0LL;
  qword_18044F1E8 = 0LL;
  qword_18044F1F0 = 0LL;
  qword_18044F1F8 = 0LL;
  qword_18044F200 = 0LL;
  InitializeCriticalSectionEx(&stru_18044F208, 0, 0);
  dword_18044F23C = 0;
  xmmword_18044F240 = 0LL;
  qword_18044F250 = 0LL;
  qword_18044F258 = 0LL;
  qword_18044F260 = 0LL;
  qword_18044F268 = 0LL;
  qword_18044F270 = 0LL;
  qword_18044F278 = 0LL;
  InitializeCriticalSectionEx(&stru_18044F280, 0, 0);
  InitializeCriticalSectionEx(&stru_18044F2A8, 0, 0);
  return (CLanguageLogicSingleton *)&g_LanguageLogicSingleton;
}
