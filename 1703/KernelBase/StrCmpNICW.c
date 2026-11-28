/*
 * XREFs of StrCmpNICW @ 0x180035670
 * Callers:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180033428 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180033C88 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ParseURLW @ 0x1800353B0 (ParseURLW.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800356C0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v4; // r9d
  int v5; // ecx

  if ( !nChar )
    return 0;
  do
  {
    v4 = *pszStr1++;
    if ( (unsigned int)(v4 - 65) <= 0x19 )
      v4 += 32;
    v5 = *pszStr2++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    --nChar;
  }
  while ( nChar && v4 && v4 == v5 );
  return v4 - v5;
}
