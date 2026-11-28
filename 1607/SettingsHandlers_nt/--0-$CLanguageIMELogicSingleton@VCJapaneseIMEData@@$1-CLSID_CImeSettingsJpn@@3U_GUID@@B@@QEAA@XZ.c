/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x180012E6C
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180001C80 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  dword_18044EBD8 = 0;
  qword_18044EBE0 = 0LL;
  word_18044EBF8 = 0;
  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vftable';
  byte_18044EBFA = 0;
  InitializeCriticalSectionEx(&stru_18044EC00, 0, 0);
  dword_18044EC28 = 0;
  InitializeCriticalSectionEx(&stru_18044EC30, 0, 0);
  qword_18044EC58 = 0LL;
  qword_18044EC68 = 0LL;
  qword_18044EC78 = 0LL;
  qword_18044EC80 = 0LL;
  qword_18044EBF0 = (__int64)&qword_18044EBE8;
  qword_18044EBE8 = (__int64)&qword_18044EBE8;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_18044EC60 = 0;
  dword_18044EC70 = -2147418113;
  return result;
}
