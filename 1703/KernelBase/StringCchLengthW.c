/*
 * XREFs of StringCchLengthW @ 0x18001BDA4
 * Callers:
 *     CompareStringOrdinalCounted @ 0x18001B090 (CompareStringOrdinalCounted.c)
 *     ResolveLocaleName @ 0x180030B10 (ResolveLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x180068280 (GetUserDefaultLocaleName.c)
 *     CopyLocaleNames @ 0x1800700E4 (CopyLocaleNames.c)
 *     NlsIsDll @ 0x1800BC06C (NlsIsDll.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  if ( psz && cchMax <= 0x7FFFFFFF )
  {
    for ( i = cchMax; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    result = i == 0 ? 0x80070057 : 0;
    if ( pcchLength )
    {
      if ( i )
        *pcchLength = cchMax - i;
      else
        *pcchLength = 0LL;
    }
  }
  else
  {
    result = -2147024809;
  }
  if ( result < 0 )
  {
    if ( pcchLength )
      *pcchLength = 0LL;
  }
  return result;
}
