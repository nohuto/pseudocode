/*
 * XREFs of StrCSpnA @ 0x1800B2C20
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180025EC0 (CharNextA.c)
 *     StrChrA @ 0x180029780 (StrChrA.c)
 */

int __stdcall StrCSpnA(PCSTR pszStr, PCSTR pszSet)
{
  int v3; // edi
  WORD *v4; // rbx

  v3 = (int)pszStr;
  v4 = (WORD *)pszStr;
  if ( pszStr && pszSet && *pszStr )
  {
    do
    {
      if ( StrChrA(pszSet, *v4) )
        break;
      v4 = (WORD *)CharNextA((LPCSTR)v4);
    }
    while ( *(_BYTE *)v4 );
  }
  return (_DWORD)v4 - v3;
}
