/*
 * XREFs of StrCmpICW @ 0x180056C10
 * Callers:
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800330CC (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     SHRegGetBoolUSValueW @ 0x180056370 (SHRegGetBoolUSValueW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  int v4; // eax
  int v5; // edx

  do
  {
    v4 = *pszStr1++;
    if ( (unsigned int)(v4 - 65) <= 0x19 )
      v4 += 32;
    v5 = *pszStr2++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
  }
  while ( v4 && v4 == v5 );
  return v4 - v5;
}
