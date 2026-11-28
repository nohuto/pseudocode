/*
 * XREFs of ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180017EC8
 * Callers:
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x18001A0B0 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013628 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180017F54 (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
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
  __int64 v7; // rdx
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
        || !ReservedForLocalUse::IsCharacterValid((ReservedForLocalUse *)*(unsigned __int16 *)v8, v7) )
      {
        return 0;
      }
      *(_WORD *)(v11 + v12) = (_WORD)v10;
      v8 = (ReservedForLocalUse *)(v12 + 2);
      *v5 = v9 + 1;
    }
    while ( *(_WORD *)v8 != 95 );
    if ( (unsigned int)(v9 + 1) >= 3
      && !ReservedForLocalUse::IsStringProhibited(
            (ReservedForLocalUse *)(unsigned int)(((__int64)v8 - v7) >> 1),
            v7,
            v10) )
    {
      return 1;
    }
  }
  return v4;
}
