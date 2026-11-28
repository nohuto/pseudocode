/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAA@XZ @ 0x1800104E4
 * Callers:
 *     _dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__ @ 0x180002430 (_dynamic_initializer_for__g_CHTBopomofoIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>()
{
  __int64 *result; // rax

  dword_1803B9BB8 = 0;
  qword_1803B9BC0 = 0LL;
  word_1803B9BD8 = 0;
  g_CHTBopomofoIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B9BDA = 0;
  InitializeCriticalSectionEx(&stru_1803B9BE0, 0, 0);
  dword_1803B9C08 = 0;
  InitializeCriticalSectionEx(&stru_1803B9C10, 0, 0);
  qword_1803B9C38 = 0LL;
  qword_1803B9C48 = 0LL;
  qword_1803B9C58 = 0LL;
  qword_1803B9C60 = 0LL;
  qword_1803B9BD0 = (__int64)&qword_1803B9BC8;
  qword_1803B9BC8 = (__int64)&qword_1803B9BC8;
  g_CHTBopomofoIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::`vftable';
  result = &g_CHTBopomofoIMELogicSingleton;
  byte_1803B9C40 = 0;
  dword_1803B9C50 = -2147418113;
  return result;
}
