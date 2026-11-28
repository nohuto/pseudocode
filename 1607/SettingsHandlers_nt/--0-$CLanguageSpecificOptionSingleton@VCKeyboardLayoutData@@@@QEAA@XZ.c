/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x18000DDA8
 * Callers:
 *     _dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__ @ 0x180001D00 (_dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  g_LanguageKeyboardLayoutSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_18044F4B8 = 0;
  qword_18044F4C0 = 0LL;
  word_18044F4D8 = 0;
  byte_18044F4DA = 0;
  InitializeCriticalSectionEx(&stru_18044F4E0, 0, 0);
  dword_18044F508 = 0;
  InitializeCriticalSectionEx(&stru_18044F510, 0, 0);
  qword_18044F538 = 0LL;
  qword_18044F4D0 = (__int64)&qword_18044F4C8;
  qword_18044F4C8 = (__int64)&qword_18044F4C8;
  g_LanguageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_18044F540 = 0;
  qword_18044F548 = 0LL;
  dword_18044F550 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_18044F588 = 7LL;
  xmmword_18044F560 = 0LL;
  result = &g_LanguageKeyboardLayoutSingleton;
  qword_18044F580 = 0LL;
  LOWORD(qword_18044F570) = 0;
  return result;
}
