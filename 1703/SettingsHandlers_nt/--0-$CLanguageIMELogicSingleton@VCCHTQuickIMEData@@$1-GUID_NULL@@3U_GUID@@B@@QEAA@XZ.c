/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180015510
 * Callers:
 *     _dynamic_initializer_for__g_CHTQuickIMELogicSingleton__ @ 0x180001F30 (_dynamic_initializer_for__g_CHTQuickIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_180406228 = 0;
  qword_180406230 = 0LL;
  word_180406248 = 0;
  g_CHTQuickIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18040624A = 0;
  InitializeCriticalSectionEx(&stru_180406250, 0, 0);
  dword_180406278 = 0;
  InitializeCriticalSectionEx(&stru_180406280, 0, 0);
  qword_1804062A8 = 0LL;
  qword_1804062B8 = 0LL;
  qword_1804062C8 = 0LL;
  qword_1804062D0 = 0LL;
  qword_180406240 = (__int64)&qword_180406238;
  qword_180406238 = (__int64)&qword_180406238;
  g_CHTQuickIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTQuickIMELogicSingleton;
  byte_1804062B0 = 0;
  dword_1804062C0 = -2147418113;
  return result;
}
