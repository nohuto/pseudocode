/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x18000C88C
 * Callers:
 *     _dynamic_initializer_for__g_LanguageHandWritingSingleton__ @ 0x180002330 (_dynamic_initializer_for__g_LanguageHandWritingSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  g_LanguageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803B96A8 = 0;
  qword_1803B96B0 = 0LL;
  word_1803B96C8 = 0;
  byte_1803B96CA = 0;
  InitializeCriticalSectionEx(&stru_1803B96D0, 0, 0);
  dword_1803B96F8 = 0;
  InitializeCriticalSectionEx(&stru_1803B9700, 0, 0);
  qword_1803B9728 = 0LL;
  qword_1803B96C0 = (__int64)&qword_1803B96B8;
  qword_1803B96B8 = (__int64)&qword_1803B96B8;
  g_LanguageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_1803B9730 = 0;
  qword_1803B9738 = 0LL;
  dword_1803B9740 = -2147418113;
  InitializeSRWLock(&stru_1803B9748);
  qword_1803B9778 = 7LL;
  xmmword_1803B9750 = 0LL;
  result = &g_LanguageHandWritingSingleton;
  qword_1803B9770 = 0LL;
  LOWORD(qword_1803B9760) = 0;
  return result;
}
