/*
 * XREFs of ?IsCharacterValid@ReservedForLocalUse@@YA_NG@Z @ 0x180043DF0
 * Callers:
 *     ?FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180046584 (-FormatNameFromMoniker@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180079368 (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsCharacterValid(ReservedForLocalUse *this)
{
  return (unsigned __int16)((_WORD)this - 97) <= 0x19u
      || (unsigned __int16)((_WORD)this - 65) <= 0x19u
      || (unsigned __int16)this < 0x3Au && (unsigned __int16)this > 0x2Cu && (_WORD)this != 47;
}
