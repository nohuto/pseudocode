/*
 * XREFs of StrChrA_MB @ 0x180024250
 * Callers:
 *     StrChrA @ 0x180024100 (StrChrA.c)
 *     StrStrA @ 0x180024180 (StrStrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800B27D0 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     ChrCmpA_inline @ 0x180024FC8 (ChrCmpA_inline.c)
 */

LPSTR __fastcall StrChrA_MB(CHAR *lpsz, unsigned __int16 a2, int a3)
{
  LPSTR v4; // rbx
  CHAR i; // al

  v4 = lpsz;
  if ( !a3 )
  {
    for ( i = *lpsz; i; i = *v4 )
    {
      if ( i == (_BYTE)a2 )
        return v4;
      ++v4;
    }
    return 0LL;
  }
  if ( !*lpsz )
    return 0LL;
  while ( (unsigned int)ChrCmpA_inline(*(unsigned __int16 *)v4, a2) )
  {
    v4 = CharNextA(v4);
    if ( !*v4 )
      return 0LL;
  }
  return v4;
}
