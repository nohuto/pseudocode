/*
 * XREFs of StrCSpnIA @ 0x1800B0DF0
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     StrChrIA @ 0x180025080 (StrChrIA.c)
 */

int __stdcall StrCSpnIA(PCSTR pszStr, PCSTR pszSet)
{
  int v3; // edi
  WORD *v4; // rbx

  v3 = (int)pszStr;
  v4 = (WORD *)pszStr;
  if ( pszStr && pszSet && *pszStr )
  {
    do
    {
      if ( StrChrIA(pszSet, *v4) )
        break;
      v4 = (WORD *)CharNextA((LPCSTR)v4);
    }
    while ( *(_BYTE *)v4 );
  }
  return (_DWORD)v4 - v3;
}
