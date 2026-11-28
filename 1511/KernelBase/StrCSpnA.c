/*
 * XREFs of StrCSpnA @ 0x1800A0660
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     StrChrA @ 0x18000E2B0 (StrChrA.c)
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
