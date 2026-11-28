/*
 * XREFs of PathIsLFNFileSpecA @ 0x1800B2580
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecA(LPCSTR pszName)
{
  LPCSTR v1; // rbx
  CHAR v2; // al
  int v3; // esi
  int v4; // edi

  v1 = pszName;
  if ( pszName )
  {
    v2 = *pszName;
    v3 = 0;
    v4 = 1;
    while ( v2 )
    {
      if ( v3 && v4 > 3 || v2 == 32 )
        return 1;
      if ( v2 == 46 )
      {
        if ( v3 )
          return 1;
        v3 = 1;
        v4 = 0;
      }
      else if ( v4 > 8 )
      {
        return 1;
      }
      if ( IsDBCSLeadByte(v2) )
      {
        v1 += 2;
        v4 += 2;
      }
      else
      {
        ++v1;
        ++v4;
      }
      v2 = *v1;
    }
  }
  return 0;
}
