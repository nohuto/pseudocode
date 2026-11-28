/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x18001094C
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180002490 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  dword_1803B9978 = 0;
  qword_1803B9980 = 0LL;
  word_1803B9998 = 0;
  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B999A = 0;
  InitializeCriticalSectionEx(&stru_1803B99A0, 0, 0);
  dword_1803B99C8 = 0;
  InitializeCriticalSectionEx(&stru_1803B99D0, 0, 0);
  qword_1803B99F8 = 0LL;
  qword_1803B9A08 = 0LL;
  qword_1803B9A18 = 0LL;
  qword_1803B9A20 = 0LL;
  qword_1803B9990 = (__int64)&qword_1803B9988;
  qword_1803B9988 = (__int64)&qword_1803B9988;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_1803B9A00 = 0;
  dword_1803B9A10 = -2147418113;
  return result;
}
