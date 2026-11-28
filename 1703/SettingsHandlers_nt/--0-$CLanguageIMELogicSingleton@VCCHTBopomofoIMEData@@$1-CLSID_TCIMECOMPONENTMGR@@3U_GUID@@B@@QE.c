/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAA@XZ @ 0x180015454
 * Callers:
 *     _dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__ @ 0x180001EF0 (_dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>()
{
  __int64 *result; // rax

  dword_1804060A8 = 0;
  qword_1804060B0 = 0LL;
  word_1804060C8 = 0;
  g_CHTBopomofoIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1804060CA = 0;
  InitializeCriticalSectionEx(&stru_1804060D0, 0, 0);
  dword_1804060F8 = 0;
  InitializeCriticalSectionEx(&stru_180406100, 0, 0);
  qword_180406128 = 0LL;
  qword_180406138 = 0LL;
  qword_180406148 = 0LL;
  qword_180406150 = 0LL;
  qword_1804060C0 = (__int64)&qword_1804060B8;
  qword_1804060B8 = (__int64)&qword_1804060B8;
  g_CHTBopomofoIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  result = &g_CHTBopomofoIMELogicSingleton;
  byte_180406130 = 0;
  dword_180406140 = -2147418113;
  return result;
}
