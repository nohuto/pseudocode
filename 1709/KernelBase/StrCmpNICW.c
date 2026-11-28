/*
 * XREFs of StrCmpNICW @ 0x1800495B0
 * Callers:
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180047668 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x180049534 (-SchemeTypeFromStringW@@YA-AW4URL_SCHEME@@PEBGK@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180049610 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x18004A250 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v3; // r10d
  int v6; // r9d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d

  v3 = nChar;
  if ( !nChar )
    return 0;
  do
  {
    v6 = *pszStr1++;
    v7 = *pszStr2++;
    v8 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v8 = v6;
    v9 = v7 + 32;
    if ( (unsigned int)(v7 - 65) > 0x19 )
      v9 = v7;
    --v3;
  }
  while ( v3 && v8 && v8 == v9 );
  return v8 - v9;
}
