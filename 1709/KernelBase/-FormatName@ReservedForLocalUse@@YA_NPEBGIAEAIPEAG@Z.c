/*
 * XREFs of ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180043B90
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180046428 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180044AA0 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 */

bool __fastcall ReservedForLocalUse::FormatName(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        char *a4)
{
  unsigned int v6; // edx
  const unsigned __int16 *v7; // r8
  ReservedForLocalUse *v8; // rax
  unsigned int v9; // edx
  signed __int64 v10; // r9

  *a3 = 0;
  if ( !this )
    return 0;
  v8 = this;
  if ( *(_WORD *)this )
  {
    v10 = a4 - (char *)this;
    while ( 1 )
    {
      v6 = *a3;
      if ( *a3 >= 0x32 )
        break;
      v7 = (const unsigned __int16 *)*(unsigned __int16 *)v8;
      if ( (unsigned __int16)((_WORD)v7 - 97) > 0x19u
        && (unsigned __int16)((_WORD)v7 - 65) > 0x19u
        && (unsigned __int16)((_WORD)v7 - 45) > 1u
        && (unsigned __int16)((_WORD)v7 - 48) > 9u )
      {
        break;
      }
      *(_WORD *)((char *)v8 + v10) = (_WORD)v7;
      v8 = (ReservedForLocalUse *)((char *)v8 + 2);
      v9 = v6 + 1;
      *a3 = v9;
      if ( !*(_WORD *)v8 )
        return v9 >= 3
            && !ReservedForLocalUse::IsStringProhibited(
                  (ReservedForLocalUse *)(unsigned int)((v8 - this) >> 1),
                  (unsigned int)this,
                  v7);
    }
    return 0;
  }
  return 0;
}
