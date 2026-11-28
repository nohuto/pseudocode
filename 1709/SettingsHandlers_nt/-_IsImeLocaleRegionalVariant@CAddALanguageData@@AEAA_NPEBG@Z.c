/*
 * XREFs of ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x1801FF708
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x1801FF430 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801FE7A8 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

char __fastcall CAddALanguageData::_IsImeLocaleRegionalVariant(CAddALanguageData *this, const WCHAR *a2)
{
  int v3; // edi
  LPCWCH *i; // rbx
  _QWORD v6[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF

  v6[0] = L"zh";
  v6[1] = L"ti";
  memset_0(String1, 0, 0x20AuLL);
  v3 = 0;
  if ( (int)GetLangDBStringProperty(Bcp47GetIsoLanguageCode, a2, 261, (unsigned __int16 *)String1) < 0 )
    return 0;
  for ( i = (LPCWCH *)v6; CompareStringOrdinal(String1, -1, *i, -1, 1) != 2; ++i )
  {
    if ( (unsigned int)++v3 >= 2 )
      return 0;
  }
  return 1;
}
