/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAA@XZ @ 0x180010718
 * Callers:
 *     _dynamic_initializer_for__g_KoreanIMELogicSingleton__ @ 0x1800024B0 (_dynamic_initializer_for__g_KoreanIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>()
{
  __int64 *result; // rax

  dword_1803B9DF8 = 0;
  qword_1803B9E00 = 0LL;
  word_1803B9E18 = 0;
  g_KoreanIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B9E1A = 0;
  InitializeCriticalSectionEx(&stru_1803B9E20, 0, 0);
  dword_1803B9E48 = 0;
  InitializeCriticalSectionEx(&stru_1803B9E50, 0, 0);
  qword_1803B9E78 = 0LL;
  qword_1803B9E88 = 0LL;
  qword_1803B9E98 = 0LL;
  qword_1803B9EA0 = 0LL;
  qword_1803B9E10 = (__int64)&qword_1803B9E08;
  qword_1803B9E08 = (__int64)&qword_1803B9E08;
  g_KoreanIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::`vftable';
  result = &g_KoreanIMELogicSingleton;
  byte_1803B9E80 = 0;
  dword_1803B9E90 = -2147418113;
  return result;
}
