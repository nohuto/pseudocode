/*
 * XREFs of ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802C0B60
 * Callers:
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802C09B8 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803B4D98 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800CD23C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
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
