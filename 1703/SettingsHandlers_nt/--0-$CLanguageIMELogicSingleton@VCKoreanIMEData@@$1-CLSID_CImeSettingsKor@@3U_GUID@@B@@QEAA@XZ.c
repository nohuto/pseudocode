/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAA@XZ @ 0x180015688
 * Callers:
 *     _dynamic_initializer_for__g_KoreanIMELogicSingleton__ @ 0x180001F70 (_dynamic_initializer_for__g_KoreanIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>()
{
  __int64 *result; // rax

  dword_1804062E8 = 0;
  qword_1804062F0 = 0LL;
  word_180406308 = 0;
  g_KoreanIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18040630A = 0;
  InitializeCriticalSectionEx(&stru_180406310, 0, 0);
  dword_180406338 = 0;
  InitializeCriticalSectionEx(&stru_180406340, 0, 0);
  qword_180406368 = 0LL;
  qword_180406378 = 0LL;
  qword_180406388 = 0LL;
  qword_180406390 = 0LL;
  qword_180406300 = (__int64)&qword_1804062F8;
  qword_1804062F8 = (__int64)&qword_1804062F8;
  g_KoreanIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::`vftable';
  result = &g_KoreanIMELogicSingleton;
  byte_180406370 = 0;
  dword_180406380 = -2147418113;
  return result;
}
