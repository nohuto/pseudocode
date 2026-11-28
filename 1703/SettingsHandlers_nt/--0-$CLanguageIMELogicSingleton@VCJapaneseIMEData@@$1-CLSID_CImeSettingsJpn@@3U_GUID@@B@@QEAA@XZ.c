/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x1800158BC
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180001F50 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  dword_180405E68 = 0;
  qword_180405E70 = 0LL;
  word_180405E88 = 0;
  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180405E8A = 0;
  InitializeCriticalSectionEx(&stru_180405E90, 0, 0);
  dword_180405EB8 = 0;
  InitializeCriticalSectionEx(&stru_180405EC0, 0, 0);
  qword_180405EE8 = 0LL;
  qword_180405EF8 = 0LL;
  qword_180405F08 = 0LL;
  qword_180405F10 = 0LL;
  qword_180405E80 = (__int64)&qword_180405E78;
  qword_180405E78 = (__int64)&qword_180405E78;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_180405EF0 = 0;
  dword_180405F00 = -2147418113;
  return result;
}
