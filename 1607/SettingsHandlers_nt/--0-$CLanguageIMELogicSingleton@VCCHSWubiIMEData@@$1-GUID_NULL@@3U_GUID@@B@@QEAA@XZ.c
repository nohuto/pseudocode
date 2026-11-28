/*
 * XREFs of ??0?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAA@XZ @ 0x180012CE4
 * Callers:
 *     _dynamic_initializer_for__g_CHSWubiIMELogicSingleton__ @ 0x180001C00 (_dynamic_initializer_for__g_CHSWubiIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>()
{
  __int64 *result; // rax

  dword_18044ED58 = 0;
  qword_18044ED60 = 0LL;
  word_18044ED78 = 0;
  g_CHSWubiIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<IMENotification>::`vftable';
  byte_18044ED7A = 0;
  InitializeCriticalSectionEx(&stru_18044ED80, 0, 0);
  dword_18044EDA8 = 0;
  InitializeCriticalSectionEx(&stru_18044EDB0, 0, 0);
  qword_18044EDD8 = 0LL;
  qword_18044EDE8 = 0LL;
  qword_18044EDF8 = 0LL;
  qword_18044EE00 = 0LL;
  qword_18044ED70 = (__int64)&qword_18044ED68;
  qword_18044ED68 = (__int64)&qword_18044ED68;
  g_CHSWubiIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::`vftable';
  result = &g_CHSWubiIMELogicSingleton;
  byte_18044EDE0 = 0;
  dword_18044EDF0 = -2147418113;
  return result;
}
