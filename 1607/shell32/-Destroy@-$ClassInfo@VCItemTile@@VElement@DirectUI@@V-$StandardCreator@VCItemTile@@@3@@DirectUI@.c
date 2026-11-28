/*
 * XREFs of ?Destroy@?$ClassInfo@VCItemTile@@VElement@DirectUI@@V?$StandardCreator@VCItemTile@@@3@@DirectUI@@UEAAXXZ @ 0x18004AD50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VCItemTile@@VElement@DirectUI@@V?$StandardCreator@VCItemTile@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCItemTile@@VElement@DirectUI@@V?$StandardCreator@VCItemTile@@@3@@0@@Z @ 0x18004AB78 (--$HDelete@V-$ClassInfo@VCItemTile@@VElement@DirectUI@@V-$StandardCreator@VCItemTile@@@3@@Direct.c)
 */

void __fastcall DirectUI::ClassInfo<CItemTile,DirectUI::Element,DirectUI::StandardCreator<CItemTile>>::Destroy(
        DirectUI::ClassInfoBase *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<CItemTile,DirectUI::Element,DirectUI::StandardCreator<CItemTile>>>(a1);
  CItemTile::Class = 0LL;
}
