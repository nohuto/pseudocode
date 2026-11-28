/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x180012964
 * Callers:
 *     _dynamic_initializer_for__g_LanguageTextServicesSingleton__ @ 0x180002010 (_dynamic_initializer_for__g_LanguageTextServicesSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  g_LanguageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180406658 = 0;
  qword_180406660 = 0LL;
  word_180406678 = 0;
  byte_18040667A = 0;
  InitializeCriticalSectionEx(&stru_180406680, 0, 0);
  dword_1804066A8 = 0;
  InitializeCriticalSectionEx(&stru_1804066B0, 0, 0);
  qword_1804066D8 = 0LL;
  qword_180406670 = (__int64)&qword_180406668;
  qword_180406668 = (__int64)&qword_180406668;
  g_LanguageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_1804066E0 = 0;
  qword_1804066E8 = 0LL;
  dword_1804066F0 = -2147418113;
  InitializeSRWLock(&stru_1804066F8);
  qword_180406728 = 7LL;
  xmmword_180406700 = 0LL;
  result = &g_LanguageTextServicesSingleton;
  qword_180406720 = 0LL;
  LOWORD(qword_180406710) = 0;
  return result;
}
