/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180012B5C
 * Callers:
 *     _dynamic_initializer_for__g_CHTQuickIMELogicSingleton__ @ 0x180001C60 (_dynamic_initializer_for__g_CHTQuickIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_18044EF98 = 0;
  qword_18044EFA0 = 0LL;
  word_18044EFB8 = 0;
  g_CHTQuickIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vftable';
  byte_18044EFBA = 0;
  InitializeCriticalSectionEx(&stru_18044EFC0, 0, 0);
  dword_18044EFE8 = 0;
  InitializeCriticalSectionEx(&stru_18044EFF0, 0, 0);
  qword_18044F018 = 0LL;
  qword_18044F028 = 0LL;
  qword_18044F038 = 0LL;
  qword_18044F040 = 0LL;
  qword_18044EFB0 = (__int64)&qword_18044EFA8;
  qword_18044EFA8 = (__int64)&qword_18044EFA8;
  g_CHTQuickIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHTQuickIMELogicSingleton;
  byte_18044F020 = 0;
  dword_18044F030 = -2147418113;
  return result;
}
