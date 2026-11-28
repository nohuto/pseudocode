/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAA@XZ @ 0x180012A98
 * Callers:
 *     _dynamic_initializer_for__g_KoreanIMELogicSingleton__ @ 0x180001CA0 (_dynamic_initializer_for__g_KoreanIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>()
{
  __int64 *result; // rax

  dword_18044F058 = 0;
  qword_18044F060 = 0LL;
  word_18044F078 = 0;
  g_KoreanIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vftable';
  byte_18044F07A = 0;
  InitializeCriticalSectionEx(&stru_18044F080, 0, 0);
  dword_18044F0A8 = 0;
  InitializeCriticalSectionEx(&stru_18044F0B0, 0, 0);
  qword_18044F0D8 = 0LL;
  qword_18044F0E8 = 0LL;
  qword_18044F0F8 = 0LL;
  qword_18044F100 = 0LL;
  qword_18044F070 = (__int64)&qword_18044F068;
  qword_18044F068 = (__int64)&qword_18044F068;
  g_KoreanIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::`vftable';
  result = &g_KoreanIMELogicSingleton;
  byte_18044F0E0 = 0;
  dword_18044F0F0 = -2147418113;
  return result;
}
