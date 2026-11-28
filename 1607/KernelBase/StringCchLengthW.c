/*
 * XREFs of StringCchLengthW @ 0x180015400
 * Callers:
 *     CompareStringOrdinalCounted @ 0x180014440 (CompareStringOrdinalCounted.c)
 *     ResolveLocaleName @ 0x180028240 (ResolveLocaleName.c)
 *     CopyLocaleNames @ 0x18004251C (CopyLocaleNames.c)
 *     GetUserDefaultLocaleName @ 0x180067AA0 (GetUserDefaultLocaleName.c)
 *     NlsIsDll @ 0x1800A9CE4 (NlsIsDll.c)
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
