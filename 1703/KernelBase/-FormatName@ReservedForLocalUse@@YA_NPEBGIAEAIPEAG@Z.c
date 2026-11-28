/*
 * XREFs of ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18006DF04
 * Callers:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180019A38 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x18001BE8C (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  char v4; // bl
  _DWORD *v5; // r10
  ReservedForLocalUse *v6; // r8
  __int16 v7; // di
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r11d

  v4 = 0;
  v5 = a3;
  if ( this )
  {
    v6 = this;
    *v5 = 0;
    if ( !*(_WORD *)this )
      return v4;
    while ( *v5 < 0x32u )
    {
      v7 = *(_WORD *)v6;
      if ( !ReservedForLocalUse::IsCharacterValid((ReservedForLocalUse *)*(unsigned __int16 *)v6) )
        break;
      *(_WORD *)(v10 + v9) = v7;
      v6 = (ReservedForLocalUse *)(v9 + 2);
      *v5 = v11 + 1;
      if ( !*(_WORD *)v6 )
      {
        if ( (unsigned int)(v11 + 1) >= 3
          && !ReservedForLocalUse::IsStringProhibited(
                (ReservedForLocalUse *)(unsigned int)(((__int64)v6 - v8) >> 1),
                v8,
                (const unsigned __int16 *)(((__int64)v6 - v8) >> 1)) )
        {
          return 1;
        }
        return v4;
      }
    }
  }
  else
  {
    *a3 = 0;
  }
  return 0;
}
