/*
 * XREFs of TaihangCore::IsMatch @ 0x180273484
 * Callers:
 *     ?BeginNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@PEBGH@Z @ 0x180272B80 (-BeginNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@PEBGH@Z.c)
 *     ?NextNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x1802738A0 (-NextNextWordPrediction@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall TaihangCore::IsMatch(_WORD *a1)
{
  __int16 v2; // ax
  _WORD *v3; // rdx
  __int64 v4; // r8

  if ( a1[1] )
    return 0;
  if ( a1[58] )
  {
    v2 = a1[58];
    v3 = a1 + 37;
    v4 = 0LL;
    while ( v2 == *v3 )
    {
      v2 = a1[v4++ + 59];
      ++v3;
      if ( !v2 )
        return 1;
    }
    return 0;
  }
  return 1;
}
