/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180007C90
 * Callers:
 *     _dynamic_initializer_for__g_CHSWubiIMELogicSingleton__ @ 0x180001B20 (_dynamic_initializer_for__g_CHSWubiIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSWubiIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSWubiIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHSWubiIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A2DC8 = 0;
  qword_1803A2DD0 = 0LL;
  word_1803A2DE8 = 0;
  byte_1803A2DEA = 0;
  InitializeCriticalSectionEx(&stru_1803A2DF0, 0, 0);
  dword_1803A2E18 = 0;
  InitializeCriticalSectionEx(&stru_1803A2E20, 0, 0);
  qword_1803A2E48 = 0LL;
  qword_1803A2DE0 = (__int64)&qword_1803A2DD8;
  qword_1803A2DD8 = (__int64)&qword_1803A2DD8;
  g_CHSWubiIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSWubiIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHSWubiIMELogicSingleton;
  byte_1803A2E50 = 0;
  qword_1803A2E58 = 0LL;
  dword_1803A2E60 = -2147418113;
  qword_1803A2E68 = 0LL;
  qword_1803A2E70 = 0LL;
  return result;
}
