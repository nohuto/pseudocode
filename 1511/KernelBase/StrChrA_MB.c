/*
 * XREFs of StrChrA_MB @ 0x18000DEC0
 * Callers:
 *     StrStrA @ 0x18000DDF0 (StrStrA.c)
 *     StrChrA @ 0x18000E2B0 (StrChrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800A1F64 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     ChrCmpA_inline @ 0x18000D19C (ChrCmpA_inline.c)
 */

LPSTR __fastcall StrChrA_MB(CHAR *lpsz, __int16 a2, int a3)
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
  while ( ChrCmpA_inline(*(_WORD *)v4, a2) )
  {
    v4 = CharNextA(v4);
    if ( !*v4 )
      return 0LL;
  }
  return v4;
}
