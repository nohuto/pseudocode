/*
 * XREFs of ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x18001BE8C
 * Callers:
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18001BE08 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18006DF04 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18006FECC (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ReservedForLocalUse::IsCharacterValid(ReservedForLocalUse *this)
{
  _BOOL8 result; // rax
  __int64 v2; // rax

  result = 1;
  if ( (unsigned __int16)((_WORD)this - 97) > 0x19u )
  {
    LOWORD(this) = (_WORD)this - 45;
    if ( (unsigned __int16)this > 0x2Du )
      return 0;
    v2 = 0x3FFFFFF01FFBLL;
    if ( !_bittest64(&v2, (unsigned __int64)this) )
      return 0;
  }
  return result;
}
