/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180007BD0
 * Callers:
 *     _dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__ @ 0x180001B00 (_dynamic_initializer_for__g_CHSPinyinIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  g_CHSPinyinIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A2D08 = 0;
  qword_1803A2D10 = 0LL;
  word_1803A2D28 = 0;
  byte_1803A2D2A = 0;
  InitializeCriticalSectionEx(&stru_1803A2D30, 0, 0);
  dword_1803A2D58 = 0;
  InitializeCriticalSectionEx(&stru_1803A2D60, 0, 0);
  qword_1803A2D88 = 0LL;
  qword_1803A2D20 = (__int64)&qword_1803A2D18;
  qword_1803A2D18 = (__int64)&qword_1803A2D18;
  g_CHSPinyinIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::`vftable';
  result = &g_CHSPinyinIMELogicSingleton;
  byte_1803A2D90 = 0;
  qword_1803A2D98 = 0LL;
  dword_1803A2DA0 = -2147418113;
  qword_1803A2DA8 = 0LL;
  qword_1803A2DB0 = 0LL;
  return result;
}
