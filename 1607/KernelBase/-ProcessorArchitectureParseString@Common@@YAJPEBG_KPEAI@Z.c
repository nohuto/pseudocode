/*
 * XREFs of ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x180015234
 * Callers:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180013DD0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::ProcessorArchitectureParseString(
        wchar_t *String1,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  if ( a2 == (const unsigned __int16 *)3 )
  {
    if ( !_wcsnicmp(String1, L"x86", 3uLL) )
    {
      *a3 = 0;
      return 0LL;
    }
    if ( !_wcsnicmp(String1, L"arm", 3uLL) )
    {
      *a3 = 5;
      return 0LL;
    }
    if ( !_wcsnicmp(String1, L"x64", 3uLL) )
    {
      *a3 = 9;
      return 0LL;
    }
  }
  else if ( a2 == (const unsigned __int16 *)5 )
  {
    if ( !_wcsnicmp(String1, L"arm64", 5uLL) )
    {
      *a3 = 12;
      return 0LL;
    }
  }
  else if ( a2 == (const unsigned __int16 *)7 && !_wcsnicmp(String1, L"neutral", 7uLL) )
  {
    *a3 = 11;
    return 0LL;
  }
  return 87LL;
}
