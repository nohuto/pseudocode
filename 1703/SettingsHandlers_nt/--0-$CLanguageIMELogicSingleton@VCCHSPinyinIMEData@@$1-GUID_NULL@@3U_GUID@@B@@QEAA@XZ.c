/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180015800
 * Callers:
 *     _dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__ @ 0x180001EB0 (_dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_180405F28 = 0;
  qword_180405F30 = 0LL;
  word_180405F48 = 0;
  g_CHSPinyinIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180405F4A = 0;
  InitializeCriticalSectionEx(&stru_180405F50, 0, 0);
  dword_180405F78 = 0;
  InitializeCriticalSectionEx(&stru_180405F80, 0, 0);
  qword_180405FA8 = 0LL;
  qword_180405FB8 = 0LL;
  qword_180405FC8 = 0LL;
  qword_180405FD0 = 0LL;
  qword_180405F40 = (__int64)&qword_180405F38;
  qword_180405F38 = (__int64)&qword_180405F38;
  g_CHSPinyinIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSPinyinIMELogicSingleton;
  byte_180405FB0 = 0;
  dword_180405FC0 = -2147418113;
  return result;
}
