/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTChangjieIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180012C20
 * Callers:
 *     _dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__ @ 0x180001C40 (_dynamic_initializer_for__g_CHTChangjieIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_18044EED8 = 0;
  qword_18044EEE0 = 0LL;
  word_18044EEF8 = 0;
  g_CHTChangjieIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vftable';
  byte_18044EEFA = 0;
  InitializeCriticalSectionEx(&stru_18044EF00, 0, 0);
  dword_18044EF28 = 0;
  InitializeCriticalSectionEx(&stru_18044EF30, 0, 0);
  qword_18044EF58 = 0LL;
  qword_18044EF68 = 0LL;
  qword_18044EF78 = 0LL;
  qword_18044EF80 = 0LL;
  qword_18044EEF0 = (__int64)&qword_18044EEE8;
  qword_18044EEE8 = (__int64)&qword_18044EEE8;
  g_CHTChangjieIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTChangjieIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTChangjieIMELogicSingleton;
  byte_18044EF60 = 0;
  dword_18044EF70 = -2147418113;
  return result;
}
