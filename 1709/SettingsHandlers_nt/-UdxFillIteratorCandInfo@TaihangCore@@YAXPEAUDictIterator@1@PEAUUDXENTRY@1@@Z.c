/*
 * XREFs of ?UdxFillIteratorCandInfo@TaihangCore@@YAXPEAUDictIterator@1@PEAUUDXENTRY@1@@Z @ 0x18022F434
 * Callers:
 *     ?GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x18022E808 (-GetNextAutoCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z @ 0x18022E8B0 (-GetNextCand@DictUdx@TaihangCore@@IEAA_NPEAUDictIterator@2@@Z.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x18022ECE0 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TaihangCore::UdxFillIteratorCandInfo(
        TaihangCore *this,
        struct TaihangCore::DictIterator *a2,
        struct TaihangCore::UDXENTRY *a3)
{
  char *v3; // r9
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // r11
  _WORD *v7; // rdx
  __int64 v8; // r9

  v3 = (char *)a2 + 12;
  v4 = *((unsigned __int8 *)a2 + 10);
  v5 = 0LL;
  if ( *((_BYTE *)a2 + 10) )
  {
    v6 = (struct TaihangCore::DictIterator *)((char *)a2 + 2 * *((int *)this + 2) + 12) - this;
    v7 = (_WORD *)((char *)this + 74);
    v8 = v3 - (char *)this;
    do
    {
      ++v5;
      *(v7 - 15) = *(_WORD *)((char *)v7 + v6 - 74);
      *v7 = *(_WORD *)((char *)v7 + v8 - 74);
      ++v7;
    }
    while ( v5 < v4 );
  }
  *((_WORD *)this + v4 + 37) = 0;
}
