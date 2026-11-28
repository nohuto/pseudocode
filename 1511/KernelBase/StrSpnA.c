/*
 * XREFs of StrSpnA @ 0x1800A0AF0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18000D120 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 */

int __stdcall StrSpnA(PCSTR psz, PCSTR pszSet)
{
  int v3; // esi
  const CHAR *v4; // rbx
  BYTE *i; // rdi

  v3 = (int)psz;
  v4 = psz;
  if ( psz && pszSet && *psz )
  {
    do
    {
      for ( i = (BYTE *)pszSet; *i; i = (BYTE *)CharNextA((LPCSTR)i) )
      {
        if ( *i == *v4 && (!IsDBCSLeadByte(*i) || i[1] == v4[1]) )
          break;
      }
      if ( !*i )
        break;
      v4 = CharNextA(v4);
    }
    while ( *v4 );
  }
  return (_DWORD)v4 - v3;
}
