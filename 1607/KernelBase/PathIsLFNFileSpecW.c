/*
 * XREFs of PathIsLFNFileSpecW @ 0x1800B0AC0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecW(LPCWSTR pszName)
{
  BYTE *v1; // rbx
  WCHAR v2; // ax
  int v3; // edi
  int v4; // esi

  v1 = (BYTE *)pszName;
  if ( pszName )
  {
    v2 = *pszName;
    v3 = 1;
    v4 = 0;
    while ( v2 )
    {
      if ( v4 && v3 > 3 || v2 == 32 )
        return 1;
      if ( v2 == 46 )
      {
        if ( v4 )
          return 1;
        v4 = 1;
        v3 = 0;
      }
      else if ( v3 > 8 )
      {
        return 1;
      }
      if ( IsDBCSLeadByte(*v1) )
      {
        v1 += 4;
        v3 += 2;
      }
      else
      {
        v1 += 2;
        ++v3;
      }
      v2 = *(_WORD *)v1;
    }
  }
  return 0;
}
