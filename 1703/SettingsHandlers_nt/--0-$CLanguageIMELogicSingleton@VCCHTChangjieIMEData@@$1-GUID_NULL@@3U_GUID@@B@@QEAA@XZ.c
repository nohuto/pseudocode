/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x1800155CC
 * Callers:
 *     _dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__ @ 0x180001F10 (_dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_180406168 = 0;
  qword_180406170 = 0LL;
  word_180406188 = 0;
  g_CHTChangjieIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18040618A = 0;
  InitializeCriticalSectionEx(&stru_180406190, 0, 0);
  dword_1804061B8 = 0;
  InitializeCriticalSectionEx(&stru_1804061C0, 0, 0);
  qword_1804061E8 = 0LL;
  qword_1804061F8 = 0LL;
  qword_180406208 = 0LL;
  qword_180406210 = 0LL;
  qword_180406180 = (__int64)&qword_180406178;
  qword_180406178 = (__int64)&qword_180406178;
  g_CHTChangjieIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTChangjieIMELogicSingleton;
  byte_1804061F0 = 0;
  dword_180406200 = -2147418113;
  return result;
}
