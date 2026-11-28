/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180007E10
 * Callers:
 *     _dynamic_initializer_for__g_CHTQuickIMELogicSingleton__ @ 0x180001B80 (_dynamic_initializer_for__g_CHTQuickIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHTQuickIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A3008 = 0;
  qword_1803A3010 = 0LL;
  word_1803A3028 = 0;
  byte_1803A302A = 0;
  InitializeCriticalSectionEx(&stru_1803A3030, 0, 0);
  dword_1803A3058 = 0;
  InitializeCriticalSectionEx(&stru_1803A3060, 0, 0);
  qword_1803A3088 = 0LL;
  qword_1803A3020 = (__int64)&qword_1803A3018;
  qword_1803A3018 = (__int64)&qword_1803A3018;
  g_CHTQuickIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTQuickIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHTQuickIMELogicSingleton;
  byte_1803A3090 = 0;
  qword_1803A3098 = 0LL;
  dword_1803A30A0 = -2147418113;
  qword_1803A30A8 = 0LL;
  qword_1803A30B0 = 0LL;
  return result;
}
