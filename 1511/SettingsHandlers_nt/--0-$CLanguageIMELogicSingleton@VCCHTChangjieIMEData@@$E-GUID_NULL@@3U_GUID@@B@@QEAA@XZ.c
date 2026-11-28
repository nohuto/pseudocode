/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180007D50
 * Callers:
 *     _dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__ @ 0x180001B60 (_dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHTChangjieIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A2F48 = 0;
  qword_1803A2F50 = 0LL;
  word_1803A2F68 = 0;
  byte_1803A2F6A = 0;
  InitializeCriticalSectionEx(&stru_1803A2F70, 0, 0);
  dword_1803A2F98 = 0;
  InitializeCriticalSectionEx(&stru_1803A2FA0, 0, 0);
  qword_1803A2FC8 = 0LL;
  qword_1803A2F60 = (__int64)&qword_1803A2F58;
  qword_1803A2F58 = (__int64)&qword_1803A2F58;
  g_CHTChangjieIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTChangjieIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHTChangjieIMELogicSingleton;
  byte_1803A2FD0 = 0;
  qword_1803A2FD8 = 0LL;
  dword_1803A2FE0 = -2147418113;
  qword_1803A2FE8 = 0LL;
  qword_1803A2FF0 = 0LL;
  return result;
}
