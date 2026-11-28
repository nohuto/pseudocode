/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180015744
 * Callers:
 *     _dynamic_initializer_for__g_CHSWubiIMELogicSingleton__ @ 0x180001ED0 (_dynamic_initializer_for__g_CHSWubiIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_180405FE8 = 0;
  qword_180405FF0 = 0LL;
  word_180406008 = 0;
  g_CHSWubiIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_18040600A = 0;
  InitializeCriticalSectionEx(&stru_180406010, 0, 0);
  dword_180406038 = 0;
  InitializeCriticalSectionEx(&stru_180406040, 0, 0);
  qword_180406068 = 0LL;
  qword_180406078 = 0LL;
  qword_180406088 = 0LL;
  qword_180406090 = 0LL;
  qword_180406000 = (__int64)&qword_180405FF8;
  qword_180405FF8 = (__int64)&qword_180405FF8;
  g_CHSWubiIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSWubiIMELogicSingleton;
  byte_180406070 = 0;
  dword_180406080 = -2147418113;
  return result;
}
