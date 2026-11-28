/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAA@XZ @ 0x180002600
 * Callers:
 *     _dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__ @ 0x180001C20 (_dynamic_initializer_for__g_LanguageKeyboardLayoutSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::CLanguageSpecificOptionSingleton<CKeyboardLayoutData>()
{
  __int64 *result; // rax

  g_LanguageKeyboardLayoutSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A3508 = 0;
  qword_1803A3510 = 0LL;
  word_1803A3528 = 0;
  byte_1803A352A = 0;
  InitializeCriticalSectionEx(&stru_1803A3530, 0, 0);
  dword_1803A3558 = 0;
  InitializeCriticalSectionEx(&stru_1803A3560, 0, 0);
  qword_1803A3588 = 0LL;
  qword_1803A3520 = (__int64)&qword_1803A3518;
  qword_1803A3518 = (__int64)&qword_1803A3518;
  g_LanguageKeyboardLayoutSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_1803A3590 = 0;
  qword_1803A3598 = 0LL;
  dword_1803A35A0 = -2147418113;
  InitializeSRWLock(&stru_1803A35A8);
  qword_1803A35D8 = 7LL;
  xmmword_1803A35B0 = 0LL;
  result = &g_LanguageKeyboardLayoutSingleton;
  qword_1803A35D0 = 0LL;
  LOWORD(qword_1803A35C0) = 0;
  return result;
}
