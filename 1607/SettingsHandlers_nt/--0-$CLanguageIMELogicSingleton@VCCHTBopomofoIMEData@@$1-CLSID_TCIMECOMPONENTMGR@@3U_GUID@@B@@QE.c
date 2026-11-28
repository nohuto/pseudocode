/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAA@XZ @ 0x1800129D4
 * Callers:
 *     _dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__ @ 0x180001C20 (_dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>()
{
  __int64 *result; // rax

  dword_18044EE18 = 0;
  qword_18044EE20 = 0LL;
  word_18044EE38 = 0;
  g_CHTBopomofoIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vftable';
  byte_18044EE3A = 0;
  InitializeCriticalSectionEx(&stru_18044EE40, 0, 0);
  dword_18044EE68 = 0;
  InitializeCriticalSectionEx(&stru_18044EE70, 0, 0);
  qword_18044EE98 = 0LL;
  qword_18044EEA8 = 0LL;
  qword_18044EEB8 = 0LL;
  qword_18044EEC0 = 0LL;
  qword_18044EE30 = (__int64)&qword_18044EE28;
  qword_18044EE28 = (__int64)&qword_18044EE28;
  g_CHTBopomofoIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  result = &g_CHTBopomofoIMELogicSingleton;
  byte_18044EEA0 = 0;
  dword_18044EEB0 = -2147418113;
  return result;
}
