/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$E?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAA@XZ @ 0x180007ED0
 * Callers:
 *     _dynamic_initializer_for__g_KoreanIMELogicSingleton__ @ 0x180001BC0 (_dynamic_initializer_for__g_KoreanIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>::CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>()
{
  __int64 *result; // rax

  g_KoreanIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A30C8 = 0;
  qword_1803A30D0 = 0LL;
  word_1803A30E8 = 0;
  byte_1803A30EA = 0;
  InitializeCriticalSectionEx(&stru_1803A30F0, 0, 0);
  dword_1803A3118 = 0;
  InitializeCriticalSectionEx(&stru_1803A3120, 0, 0);
  qword_1803A3148 = 0LL;
  qword_1803A30E0 = (__int64)&qword_1803A30D8;
  qword_1803A30D8 = (__int64)&qword_1803A30D8;
  g_KoreanIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CKoreanIMEData,_GUID const CLSID_CImeSettingsKor>::`vftable';
  result = &g_KoreanIMELogicSingleton;
  byte_1803A3150 = 0;
  qword_1803A3158 = 0LL;
  dword_1803A3160 = -2147418113;
  qword_1803A3168 = 0LL;
  qword_1803A3170 = 0LL;
  return result;
}
