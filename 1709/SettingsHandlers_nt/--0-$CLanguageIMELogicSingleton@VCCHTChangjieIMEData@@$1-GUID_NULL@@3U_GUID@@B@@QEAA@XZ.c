/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x18001065C
 * Callers:
 *     _dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__ @ 0x180002450 (_dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803B9C78 = 0;
  qword_1803B9C80 = 0LL;
  word_1803B9C98 = 0;
  g_CHTChangjieIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B9C9A = 0;
  InitializeCriticalSectionEx(&stru_1803B9CA0, 0, 0);
  dword_1803B9CC8 = 0;
  InitializeCriticalSectionEx(&stru_1803B9CD0, 0, 0);
  qword_1803B9CF8 = 0LL;
  qword_1803B9D08 = 0LL;
  qword_1803B9D18 = 0LL;
  qword_1803B9D20 = 0LL;
  qword_1803B9C90 = (__int64)&qword_1803B9C88;
  qword_1803B9C88 = (__int64)&qword_1803B9C88;
  g_CHTChangjieIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTChangjieIMELogicSingleton;
  byte_1803B9D00 = 0;
  dword_1803B9D10 = -2147418113;
  return result;
}
