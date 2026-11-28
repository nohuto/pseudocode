/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180010890
 * Callers:
 *     _dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__ @ 0x1800023F0 (_dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803B9A38 = 0;
  qword_1803B9A40 = 0LL;
  word_1803B9A58 = 0;
  g_CHSPinyinIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B9A5A = 0;
  InitializeCriticalSectionEx(&stru_1803B9A60, 0, 0);
  dword_1803B9A88 = 0;
  InitializeCriticalSectionEx(&stru_1803B9A90, 0, 0);
  qword_1803B9AB8 = 0LL;
  qword_1803B9AC8 = 0LL;
  qword_1803B9AD8 = 0LL;
  qword_1803B9AE0 = 0LL;
  qword_1803B9A50 = (__int64)&qword_1803B9A48;
  qword_1803B9A48 = (__int64)&qword_1803B9A48;
  g_CHSPinyinIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSPinyinIMELogicSingleton;
  byte_1803B9AC0 = 0;
  dword_1803B9AD0 = -2147418113;
  return result;
}
