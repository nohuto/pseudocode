/*
 * XREFs of StrCmpNICW @ 0x1800357B0
 * Callers:
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180033340 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ParseURLW @ 0x180035500 (ParseURLW.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180035804 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180068A5C (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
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
