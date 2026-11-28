/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x180012A40
 * Callers:
 *     _dynamic_initializer_for__g_LanguageHandWritingSingleton__ @ 0x180001FB0 (_dynamic_initializer_for__g_LanguageHandWritingSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  g_LanguageHandWritingSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180406568 = 0;
  qword_180406570 = 0LL;
  word_180406588 = 0;
  byte_18040658A = 0;
  InitializeCriticalSectionEx(&stru_180406590, 0, 0);
  dword_1804065B8 = 0;
  InitializeCriticalSectionEx(&stru_1804065C0, 0, 0);
  qword_1804065E8 = 0LL;
  qword_180406580 = (__int64)&qword_180406578;
  qword_180406578 = (__int64)&qword_180406578;
  g_LanguageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_1804065F0 = 0;
  qword_1804065F8 = 0LL;
  dword_180406600 = -2147418113;
  InitializeSRWLock(&stru_180406608);
  qword_180406638 = 7LL;
  xmmword_180406610 = 0LL;
  result = &g_LanguageHandWritingSingleton;
  qword_180406630 = 0LL;
  LOWORD(qword_180406620) = 0;
  return result;
}
