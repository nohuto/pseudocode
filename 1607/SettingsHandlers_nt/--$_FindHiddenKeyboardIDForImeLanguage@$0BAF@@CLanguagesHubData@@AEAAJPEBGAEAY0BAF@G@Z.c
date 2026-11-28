/*
 * XREFs of ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z @ 0x18029DA50
 * Callers:
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18029E0B0 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CompareLanguageTags@@YAJPEBG0PEA_N@Z @ 0x18029EE68 (-CompareLanguageTags@@YAJPEBG0PEA_N@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029F12C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CLanguagesHubData::_FindHiddenKeyboardIDForImeLanguage<261>(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v5; // edi
  wchar_t *v6; // r8
  bool v8[16]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF

  v8[0] = 0;
  v5 = -2147023728;
  memset_0(String1, 0, 0x20AuLL);
  if ( (int)CompareLanguageTags(L"ja", a2, v8) >= 0 && v8[0] )
  {
    v6 = L"0411:00000411";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, (size_t *)v6);
  }
  if ( (int)CompareLanguageTags(L"ko", a2, v8) >= 0 && v8[0] )
  {
    v6 = L"0412:00000412";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, (size_t *)v6);
  }
  if ( GetLangDBStringProperty(Bcp47GetIsoScriptCode, a2, 261, (unsigned __int16 *)String1) >= 0
    && CompareStringOrdinal(String1, -1, L"Hant", -1, 1) == 2 )
  {
    v6 = L"0404:00000404";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, (size_t *)v6);
  }
  if ( GetLangDBStringProperty(Bcp47GetIsoScriptCode, a2, 261, (unsigned __int16 *)String1) >= 0
    && CompareStringOrdinal(String1, -1, L"Hans", -1, 1) == 2 )
  {
    v6 = (wchar_t *)L"0804:00000804";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, (size_t *)v6);
  }
  return v5;
}
