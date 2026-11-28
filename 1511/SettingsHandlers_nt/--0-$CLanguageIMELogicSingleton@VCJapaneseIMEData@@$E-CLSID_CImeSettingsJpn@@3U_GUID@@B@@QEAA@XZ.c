/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAA@XZ @ 0x180007B10
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180001BA0 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>()
{
  __int64 *result; // rax

  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A2C48 = 0;
  qword_1803A2C50 = 0LL;
  word_1803A2C68 = 0;
  byte_1803A2C6A = 0;
  InitializeCriticalSectionEx(&stru_1803A2C70, 0, 0);
  dword_1803A2C98 = 0;
  InitializeCriticalSectionEx(&stru_1803A2CA0, 0, 0);
  qword_1803A2CC8 = 0LL;
  qword_1803A2C60 = (__int64)&qword_1803A2C58;
  qword_1803A2C58 = (__int64)&qword_1803A2C58;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::`vftable';
  result = &g_JapaneseIMELogicSingleton;
  byte_1803A2CD0 = 0;
  qword_1803A2CD8 = 0LL;
  dword_1803A2CE0 = -2147418113;
  qword_1803A2CE8 = 0LL;
  qword_1803A2CF0 = 0LL;
  return result;
}
