/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x180002440
 * Callers:
 *     _dynamic_initializer_for__g_LanguageHandWritingSingleton__ @ 0x180001C00 (_dynamic_initializer_for__g_LanguageHandWritingSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  g_LanguageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A3328 = 0;
  qword_1803A3330 = 0LL;
  word_1803A3348 = 0;
  byte_1803A334A = 0;
  InitializeCriticalSectionEx(&stru_1803A3350, 0, 0);
  dword_1803A3378 = 0;
  InitializeCriticalSectionEx(&stru_1803A3380, 0, 0);
  qword_1803A33A8 = 0LL;
  qword_1803A3340 = (__int64)&qword_1803A3338;
  qword_1803A3338 = (__int64)&qword_1803A3338;
  g_LanguageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_1803A33B0 = 0;
  qword_1803A33B8 = 0LL;
  dword_1803A33C0 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_1803A33F8 = 7LL;
  xmmword_1803A33D0 = 0LL;
  result = &g_LanguageHandWritingSingleton;
  qword_1803A33F0 = 0LL;
  LOWORD(qword_1803A33E0) = 0;
  return result;
}
