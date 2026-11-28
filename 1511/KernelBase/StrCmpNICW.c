/*
 * XREFs of StrCmpNICW @ 0x1800256A0
 * Callers:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180023570 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ParseURLW @ 0x180025350 (ParseURLW.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800255E0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x1800263A0 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v5; // eax
  int v6; // edx

  if ( !nChar )
    return 0;
  do
  {
    v5 = *pszStr1++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    v6 = *pszStr2++;
    if ( (unsigned int)(v6 - 65) <= 0x19 )
      v6 += 32;
    --nChar;
  }
  while ( nChar && v5 && v5 == v6 );
  return v5 - v6;
}
