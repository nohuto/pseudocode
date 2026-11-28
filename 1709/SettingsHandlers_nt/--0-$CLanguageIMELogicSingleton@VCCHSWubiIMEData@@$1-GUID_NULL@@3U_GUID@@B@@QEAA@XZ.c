/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x1800107D4
 * Callers:
 *     _dynamic_initializer_for__g_CHSWubiIMELogicSingleton__ @ 0x180002410 (_dynamic_initializer_for__g_CHSWubiIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_1803B9AF8 = 0;
  qword_1803B9B00 = 0LL;
  word_1803B9B18 = 0;
  g_CHSWubiIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B9B1A = 0;
  InitializeCriticalSectionEx(&stru_1803B9B20, 0, 0);
  dword_1803B9B48 = 0;
  InitializeCriticalSectionEx(&stru_1803B9B50, 0, 0);
  qword_1803B9B78 = 0LL;
  qword_1803B9B88 = 0LL;
  qword_1803B9B98 = 0LL;
  qword_1803B9BA0 = 0LL;
  qword_1803B9B10 = (__int64)&qword_1803B9B08;
  qword_1803B9B08 = (__int64)&qword_1803B9B08;
  g_CHSWubiIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSWubiIMELogicSingleton;
  byte_1803B9B80 = 0;
  dword_1803B9B90 = -2147418113;
  return result;
}
