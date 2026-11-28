/*
 * XREFs of ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180032CD4
 * Callers:
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180032C48 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180034F1C (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     ?FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800BA494 (-FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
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
