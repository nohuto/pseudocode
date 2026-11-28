/*
 * XREFs of TaihangCore::GetMappedFuzzyChar @ 0x18022E780
 * Callers:
 *     ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x18022E200 (-Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z.c)
 *     TaihangCore::GetMetaIndex @ 0x18022E7AC (TaihangCore--GetMetaIndex.c)
 *     TaihangCore::UdxInitEntry @ 0x18022F48C (TaihangCore--UdxInitEntry.c)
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
