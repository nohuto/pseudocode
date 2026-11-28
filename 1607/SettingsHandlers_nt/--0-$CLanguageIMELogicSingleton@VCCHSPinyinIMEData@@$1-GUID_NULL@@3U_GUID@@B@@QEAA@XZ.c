/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180012DA8
 * Callers:
 *     _dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__ @ 0x180001BE0 (_dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_18044EC98 = 0;
  qword_18044ECA0 = 0LL;
  word_18044ECB8 = 0;
  g_CHSPinyinIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vftable';
  byte_18044ECBA = 0;
  InitializeCriticalSectionEx(&stru_18044ECC0, 0, 0);
  dword_18044ECE8 = 0;
  InitializeCriticalSectionEx(&stru_18044ECF0, 0, 0);
  qword_18044ED18 = 0LL;
  qword_18044ED28 = 0LL;
  qword_18044ED38 = 0LL;
  qword_18044ED40 = 0LL;
  qword_18044ECB0 = (__int64)&qword_18044ECA8;
  qword_18044ECA8 = (__int64)&qword_18044ECA8;
  g_CHSPinyinIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSPinyinIMELogicSingleton;
  byte_18044ED20 = 0;
  dword_18044ED30 = -2147418113;
  return result;
}
