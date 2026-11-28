/*
 * XREFs of ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x1800134F0
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800133CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA82C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013628 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        char *a4)
{
  char v4; // bl
  ReservedForLocalUse *v6; // rax
  signed __int64 v7; // r9
  unsigned int v8; // edx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edx

  v4 = 0;
  *a3 = 0;
  if ( this )
  {
    v6 = this;
    if ( !*(_WORD *)this )
      return v4;
    v7 = a4 - (char *)this;
    while ( 1 )
    {
      v8 = *a3;
      if ( *a3 >= 0x32 )
        break;
      v9 = (const unsigned __int16 *)*(unsigned __int16 *)v6;
      if ( (unsigned __int16)((_WORD)v9 - 97) > 0x19u
        && (unsigned __int16)((_WORD)v9 - 65) > 0x19u
        && (unsigned __int16)((_WORD)v9 - 45) > 1u
        && (unsigned __int16)((_WORD)v9 - 48) > 9u )
      {
        break;
      }
      *(_WORD *)((char *)v6 + v7) = (_WORD)v9;
      v6 = (ReservedForLocalUse *)((char *)v6 + 2);
      v10 = v8 + 1;
      *a3 = v10;
      if ( !*(_WORD *)v6 )
      {
        if ( v10 >= 3
          && !ReservedForLocalUse::IsStringProhibited(
                (ReservedForLocalUse *)(unsigned int)((v6 - this) >> 1),
                (unsigned int)this,
                v9) )
        {
          return 1;
        }
        return v4;
      }
    }
  }
  return 0;
}
