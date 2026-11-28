/*
 * XREFs of ??0?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAA@XZ @ 0x18000DE88
 * Callers:
 *     _dynamic_initializer_for__g_LanguageTextServicesSingleton__ @ 0x180001D40 (_dynamic_initializer_for__g_LanguageTextServicesSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *CLanguageSpecificOptionSingleton<CTextServicesData>::CLanguageSpecificOptionSingleton<CTextServicesData>()
{
  __int64 *result; // rax

  g_LanguageTextServicesSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned long>::`vftable';
  dword_18044F3C8 = 0;
  qword_18044F3D0 = 0LL;
  word_18044F3E8 = 0;
  byte_18044F3EA = 0;
  InitializeCriticalSectionEx(&stru_18044F3F0, 0, 0);
  dword_18044F418 = 0;
  InitializeCriticalSectionEx(&stru_18044F420, 0, 0);
  qword_18044F448 = 0LL;
  qword_18044F3E0 = (__int64)&qword_18044F3D8;
  qword_18044F3D8 = (__int64)&qword_18044F3D8;
  g_LanguageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  byte_18044F450 = 0;
  qword_18044F458 = 0LL;
  dword_18044F460 = -2147418113;
  InitializeSRWLock(&stru_18044F468);
  qword_18044F498 = 7LL;
  xmmword_18044F470 = 0LL;
  result = &g_LanguageTextServicesSingleton;
  qword_18044F490 = 0LL;
  LOWORD(qword_18044F480) = 0;
  return result;
}
