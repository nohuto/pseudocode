/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802ECDA0
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802ECBF8 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803EA2F8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDefaultUILangugageCache::GetCachedDefaultUILanguage(
        CDefaultUILangugageCache *this,
        wchar_t **ppszDefaultUILanguage)
{
  int Error; // ebx
  wchar_t *pszStringData; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPreferredLanguageList; // [rsp+20h] [rbp-20h] BYREF
  CDefaultUILangugageCache *cchLanguagesBuffer; // [rsp+60h] [rbp+20h] BYREF
  unsigned int ulNumLanguages; // [rsp+68h] [rbp+28h] BYREF

  cchLanguagesBuffer = this;
  *ppszDefaultUILanguage = 0LL;
  Error = 0;
  if ( s_defaultUILanguageCache._spszDefaultUILanguage._pszStringData
    && *s_defaultUILanguageCache._spszDefaultUILanguage._pszStringData )
  {
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &s_defaultUILanguageCache._spszDefaultUILanguage,
                           ppszDefaultUILanguage);
  }
  AcquireSRWLockExclusive(&s_defaultUILanguageCache._srwLock);
  if ( s_defaultUILanguageCache._spszDefaultUILanguage._pszStringData
    && *s_defaultUILanguageCache._spszDefaultUILanguage._pszStringData )
  {
    goto LABEL_17;
  }
  memset(&spszPreferredLanguageList, 0, sizeof(spszPreferredLanguageList));
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &spszPreferredLanguageList,
            0x104uLL);
  if ( Error >= 0 )
  {
    LODWORD(cchLanguagesBuffer) = 260;
    pszStringData = spszPreferredLanguageList._pszStringData;
    if ( GetThreadPreferredUILanguages(
           0x38u,
           &ulNumLanguages,
           spszPreferredLanguageList._pszStringData,
           (PULONG)&cchLanguagesBuffer) )
    {
      goto LABEL_12;
    }
    if ( GetLastError() != 122 )
      goto LABEL_11;
    LODWORD(cchLanguagesBuffer) = 0;
    if ( !GetThreadPreferredUILanguages(0x38u, &ulNumLanguages, 0LL, (PULONG)&cchLanguagesBuffer) )
      goto LABEL_11;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              &spszPreferredLanguageList,
              (unsigned int)cchLanguagesBuffer);
    if ( Error >= 0 )
    {
      pszStringData = spszPreferredLanguageList._pszStringData;
      if ( !GetThreadPreferredUILanguages(
              0x38u,
              &ulNumLanguages,
              spszPreferredLanguageList._pszStringData,
              (PULONG)&cchLanguagesBuffer) )
LABEL_11:
        Error = ResultFromKnownLastError();
LABEL_12:
      if ( Error >= 0 && pszStringData && *pszStringData )
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &s_defaultUILanguageCache._spszDefaultUILanguage,
                  pszStringData,
                  0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPreferredLanguageList);
LABEL_17:
  ReleaseSRWLockExclusive(&s_defaultUILanguageCache._srwLock);
  if ( Error >= 0 )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                           &s_defaultUILanguageCache._spszDefaultUILanguage,
                           ppszDefaultUILanguage);
  return (unsigned int)Error;
}
