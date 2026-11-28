/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x180012888
 * Callers:
 *     _dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__ @ 0x180001FD0 (_dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  g_LanguageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180406748 = 0;
  qword_180406750 = 0LL;
  word_180406768 = 0;
  byte_18040676A = 0;
  InitializeCriticalSectionEx(&stru_180406770, 0, 0);
  dword_180406798 = 0;
  InitializeCriticalSectionEx(&stru_1804067A0, 0, 0);
  qword_1804067C8 = 0LL;
  qword_180406760 = (__int64)&qword_180406758;
  qword_180406758 = (__int64)&qword_180406758;
  g_LanguageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_1804067D0 = 0;
  qword_1804067D8 = 0LL;
  dword_1804067E0 = -2147418113;
  InitializeSRWLock(&SRWLock);
  qword_180406818 = 7LL;
  xmmword_1804067F0 = 0LL;
  result = &g_LanguageKeyboardLayoutSingleton;
  qword_180406810 = 0LL;
  LOWORD(qword_180406800) = 0;
  return result;
}
