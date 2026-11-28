/*
 * XREFs of StrCmpCA @ 0x180077040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpCA(LPCSTR pszStr1, LPCSTR pszStr2)
{
  while ( *pszStr1 && *pszStr1 == *pszStr2 )
  {
    ++pszStr1;
    ++pszStr2;
  }
  return *(unsigned __int8 *)pszStr1 - *(unsigned __int8 *)pszStr2;
}
