/*
 * XREFs of ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180046584
 * Callers:
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x180058788 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180043DF0 (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044AA0 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  char v4; // bl
  bool v5; // zf
  ReservedForLocalUse *v6; // r10
  ReservedForLocalUse *v7; // rcx
  ReservedForLocalUse *v8; // rdx
  __int16 v9; // cx
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // r11d

  v4 = 0;
  v5 = *(_WORD *)this == 95;
  v6 = this;
  *(_DWORD *)a3 = 0;
  if ( !v5 )
  {
    do
    {
      if ( *(_DWORD *)a3 >= 0x32u )
        return 0;
      v7 = (ReservedForLocalUse *)*(unsigned __int16 *)v6;
      if ( !(_WORD)v7 || !ReservedForLocalUse::IsCharacterValid(v7) )
        return 0;
      *(_WORD *)(v10 + v11) = v9;
      v6 = (ReservedForLocalUse *)(v11 + 2);
      *(_DWORD *)a3 = v12 + 1;
    }
    while ( *(_WORD *)v6 != 95 );
    if ( (unsigned int)(v12 + 1) >= 3
      && !ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)(unsigned int)((v6 - v8) >> 1), v8, a3) )
    {
      return 1;
    }
  }
  return v4;
}
