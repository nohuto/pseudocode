/*
 * XREFs of ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180032C48
 * Callers:
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x180034DB4 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031130 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180032CD4 (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatNameFromMoniker(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        int *a3,
        unsigned int *a4)
{
  char v4; // bl
  int *v5; // r11
  bool v6; // zf
  ReservedForLocalUse *v7; // rdx
  ReservedForLocalUse *v8; // r10
  int v9; // edi
  const unsigned __int16 *v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10

  v4 = 0;
  v5 = a3;
  v6 = *(_WORD *)this == 95;
  LOWORD(v7) = (_WORD)this;
  v8 = this;
  *a3 = 0;
  if ( !v6 )
  {
    do
    {
      v9 = *v5;
      if ( (unsigned int)*v5 >= 0x32
        || !*(_WORD *)v8
        || !ReservedForLocalUse::IsCharacterValid((ReservedForLocalUse *)*(unsigned __int16 *)v8, (unsigned __int16)v7) )
      {
        return 0;
      }
      *(_WORD *)(v11 + v12) = (_WORD)v10;
      v8 = (ReservedForLocalUse *)(v12 + 2);
      *v5 = v9 + 1;
    }
    while ( *(_WORD *)v8 != 95 );
    if ( (unsigned int)(v9 + 1) >= 3
      && !ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)(unsigned int)((v8 - v7) >> 1), v7, v10) )
    {
      return 1;
    }
  }
  return v4;
}
