/*
 * XREFs of StringCchLengthW @ 0x180032754
 * Callers:
 *     ResolveLocaleName @ 0x18002A740 (ResolveLocaleName.c)
 *     CompareStringOrdinalCounted @ 0x180032010 (CompareStringOrdinalCounted.c)
 *     GetUserDefaultLocaleName @ 0x1800337A0 (GetUserDefaultLocaleName.c)
 *     CopyLocaleNames @ 0x1800666F4 (CopyLocaleNames.c)
 *     NlsIsDll @ 0x1800AAE24 (NlsIsDll.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  if ( psz && cchMax <= 0x7FFFFFFF )
  {
    v3 = cchMax;
    result = 0;
    if ( !cchMax )
      goto LABEL_12;
    do
    {
      if ( !*psz )
        break;
      ++psz;
      --v3;
    }
    while ( v3 );
    if ( !v3 )
LABEL_12:
      result = -2147024809;
    if ( pcchLength )
    {
      if ( result < 0 )
        *pcchLength = 0LL;
      else
        *pcchLength = cchMax - v3;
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
