/*
 * XREFs of TaihangCore::GetMappedFuzzyChar @ 0x180273108
 * Callers:
 *     ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x180272A20 (-Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z.c)
 *     TaihangCore::GetMetaIndex @ 0x180273134 (TaihangCore--GetMetaIndex.c)
 *     TaihangCore::UdxInitEntry @ 0x180273F48 (TaihangCore--UdxInitEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TaihangCore::GetMappedFuzzyChar(unsigned __int16 a1)
{
  if ( a1 == 102 || a1 == 119 )
    return 104LL;
  if ( ((a1 - 110) & 0xFFFB) != 0 )
    return a1;
  return 108LL;
}
