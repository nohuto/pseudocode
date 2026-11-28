/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x1800105A0
 * Callers:
 *     _dynamic_initializer_for__g_CHTQuickIMELogicSingleton__ @ 0x180002470 (_dynamic_initializer_for__g_CHTQuickIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803B9D38 = 0;
  qword_1803B9D40 = 0LL;
  word_1803B9D58 = 0;
  g_CHTQuickIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B9D5A = 0;
  InitializeCriticalSectionEx(&stru_1803B9D60, 0, 0);
  dword_1803B9D88 = 0;
  InitializeCriticalSectionEx(&stru_1803B9D90, 0, 0);
  qword_1803B9DB8 = 0LL;
  qword_1803B9DC8 = 0LL;
  qword_1803B9DD8 = 0LL;
  qword_1803B9DE0 = 0LL;
  qword_1803B9D50 = (__int64)&qword_1803B9D48;
  qword_1803B9D48 = (__int64)&qword_1803B9D48;
  g_CHTQuickIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTQuickIMELogicSingleton;
  byte_1803B9DC0 = 0;
  dword_1803B9DD0 = -2147418113;
  return result;
}
