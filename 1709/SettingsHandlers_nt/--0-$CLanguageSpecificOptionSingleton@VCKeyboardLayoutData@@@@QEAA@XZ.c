/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x18000CE58
 * Callers:
 *     _dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__ @ 0x180002350 (_dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  g_LanguageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803B9888 = 0;
  qword_1803B9890 = 0LL;
  word_1803B98A8 = 0;
  byte_1803B98AA = 0;
  InitializeCriticalSectionEx(&stru_1803B98B0, 0, 0);
  dword_1803B98D8 = 0;
  InitializeCriticalSectionEx(&stru_1803B98E0, 0, 0);
  qword_1803B9908 = 0LL;
  qword_1803B98A0 = (__int64)&qword_1803B9898;
  qword_1803B9898 = (__int64)&qword_1803B9898;
  g_LanguageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_1803B9910 = 0;
  qword_1803B9918 = 0LL;
  dword_1803B9920 = -2147418113;
  InitializeSRWLock(&stru_1803B9928);
  qword_1803B9958 = 7LL;
  xmmword_1803B9930 = 0LL;
  result = &g_LanguageKeyboardLayoutSingleton;
  qword_1803B9950 = 0LL;
  LOWORD(qword_1803B9940) = 0;
  return result;
}
