/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAA@XZ @ 0x180007A50
 * Callers:
 *     _dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__ @ 0x180001B40 (_dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>()
{
  __int64 *result; // rax

  g_CHTBopomofoIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A2E88 = 0;
  qword_1803A2E90 = 0LL;
  word_1803A2EA8 = 0;
  byte_1803A2EAA = 0;
  InitializeCriticalSectionEx(&stru_1803A2EB0, 0, 0);
  dword_1803A2ED8 = 0;
  InitializeCriticalSectionEx(&stru_1803A2EE0, 0, 0);
  qword_1803A2F08 = 0LL;
  qword_1803A2EA0 = (__int64)&qword_1803A2E98;
  qword_1803A2E98 = (__int64)&qword_1803A2E98;
  g_CHTBopomofoIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  result = &g_CHTBopomofoIMELogicSingleton;
  byte_1803A2F10 = 0;
  qword_1803A2F18 = 0LL;
  dword_1803A2F20 = -2147418113;
  qword_1803A2F28 = 0LL;
  qword_1803A2F30 = 0LL;
  return result;
}
