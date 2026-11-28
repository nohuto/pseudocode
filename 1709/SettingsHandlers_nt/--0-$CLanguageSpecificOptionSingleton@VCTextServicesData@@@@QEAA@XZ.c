/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x18000CD7C
 * Callers:
 *     _dynamic_initializer_for__g_LanguageTextServicesSingleton__ @ 0x1800023B0 (_dynamic_initializer_for__g_LanguageTextServicesSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  g_LanguageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803B9798 = 0;
  qword_1803B97A0 = 0LL;
  word_1803B97B8 = 0;
  byte_1803B97BA = 0;
  InitializeCriticalSectionEx(&stru_1803B97C0, 0, 0);
  dword_1803B97E8 = 0;
  InitializeCriticalSectionEx(&stru_1803B97F0, 0, 0);
  qword_1803B9818 = 0LL;
  qword_1803B97B0 = (__int64)&qword_1803B97A8;
  qword_1803B97A8 = (__int64)&qword_1803B97A8;
  g_LanguageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_1803B9820 = 0;
  qword_1803B9828 = 0LL;
  dword_1803B9830 = -2147418113;
  InitializeSRWLock(&stru_1803B9838);
  qword_1803B9868 = 7LL;
  xmmword_1803B9840 = 0LL;
  result = &g_LanguageTextServicesSingleton;
  qword_1803B9860 = 0LL;
  LOWORD(qword_1803B9850) = 0;
  return result;
}
