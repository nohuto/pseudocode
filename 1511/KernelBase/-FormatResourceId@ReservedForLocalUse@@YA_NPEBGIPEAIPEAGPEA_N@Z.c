/*
 * XREFs of ?FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800BA494
 * Callers:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA76C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180031130 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180032CD4 (-IsCharacterValid@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  unsigned int v7; // r10d
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  const void *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int16 v13; // r11

  *(_BYTE *)a5 = 0;
  if ( this && *(_WORD *)this )
  {
    if ( *(_WORD *)this != 126 || *((_WORD *)this + 1) )
    {
      v7 = 30;
      v8 = (const unsigned __int16 *)this;
      v9 = 0;
      if ( (unsigned int)a2 < 0x1E )
        v7 = (unsigned int)a2;
      while ( v9 < v7 && ReservedForLocalUse::IsCharacterValid((ReservedForLocalUse *)*v8) )
      {
        *(_WORD *)(v12 + v11) = v13;
        ++v9;
        v8 = (const unsigned __int16 *)(v11 + 2);
        if ( !*v8 )
        {
          if ( ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)v9, v10, v8) )
            return 0;
          *a3 = v9;
          return 1;
        }
      }
      return 0;
    }
    if ( !(_DWORD)a2 )
      return 0;
    *(_WORD *)a4 = 126;
    *a3 = 1;
    *(_BYTE *)a5 = 1;
  }
  else
  {
    *a3 = 0;
  }
  return 1;
}
