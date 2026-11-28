/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAA@XZ @ 0x18000DF68
 * Callers:
 *     _dynamic_initializer_for__g_LanguageHandWritingSingleton__ @ 0x180001CE0 (_dynamic_initializer_for__g_LanguageHandWritingSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CHandWritingData>::CLanguageSpecificOptionSingleton<CHandWritingData>()
{
  __int64 *result; // rax

  g_LanguageHandWritingSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_18044F2D8 = 0;
  qword_18044F2E0 = 0LL;
  word_18044F2F8 = 0;
  byte_18044F2FA = 0;
  InitializeCriticalSectionEx(&stru_18044F300, 0, 0);
  dword_18044F328 = 0;
  InitializeCriticalSectionEx(&stru_18044F330, 0, 0);
  qword_18044F358 = 0LL;
  qword_18044F2F0 = (__int64)&qword_18044F2E8;
  qword_18044F2E8 = (__int64)&qword_18044F2E8;
  g_LanguageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  byte_18044F360 = 0;
  qword_18044F368 = 0LL;
  dword_18044F370 = -2147418113;
  InitializeSRWLock(&stru_18044F378);
  qword_18044F3A8 = 7LL;
  xmmword_18044F380 = 0LL;
  result = &g_LanguageHandWritingSingleton;
  qword_18044F3A0 = 0LL;
  LOWORD(qword_18044F390) = 0;
  return result;
}
