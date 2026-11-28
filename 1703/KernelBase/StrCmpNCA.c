/*
 * XREFs of StrCmpNCA @ 0x18006DA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNCA(LPCSTR pszStr1, LPCSTR pszStr2, int nChar)
{
  if ( !nChar )
    return 0;
  while ( --nChar && *pszStr1 && *pszStr1 == *pszStr2 )
  {
    ++pszStr1;
    ++pszStr2;
  }
  return *(unsigned __int8 *)pszStr1 - *(unsigned __int8 *)pszStr2;
}
