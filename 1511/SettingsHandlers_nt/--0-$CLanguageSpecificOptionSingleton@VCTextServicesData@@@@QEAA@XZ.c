/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x180002520
 * Callers:
 *     _dynamic_initializer_for__g_LanguageTextServicesSingleton__ @ 0x180001C60 (_dynamic_initializer_for__g_LanguageTextServicesSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  g_LanguageTextServicesSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A3418 = 0;
  qword_1803A3420 = 0LL;
  word_1803A3438 = 0;
  byte_1803A343A = 0;
  InitializeCriticalSectionEx(&stru_1803A3440, 0, 0);
  dword_1803A3468 = 0;
  InitializeCriticalSectionEx(&stru_1803A3470, 0, 0);
  qword_1803A3498 = 0LL;
  qword_1803A3430 = (__int64)&qword_1803A3428;
  qword_1803A3428 = (__int64)&qword_1803A3428;
  g_LanguageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_1803A34A0 = 0;
  qword_1803A34A8 = 0LL;
  dword_1803A34B0 = -2147418113;
  InitializeSRWLock(&stru_1803A34B8);
  qword_1803A34E8 = 7LL;
  xmmword_1803A34C0 = 0LL;
  result = &g_LanguageTextServicesSingleton;
  qword_1803A34E0 = 0LL;
  LOWORD(qword_1803A34D0) = 0;
  return result;
}
