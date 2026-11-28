/*
 * XREFs of ?Register@OperationTileHeader@@SAJXZ @ 0x1802A92B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802A8EC4 (-Register@-$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V-$StandardCreator@VOperationTile.c)
 */

__int64 OperationTileHeader::Register(void)
{
  return DirectUI::ClassInfo<OperationTileHeader,DirectUI::Element,DirectUI::StandardCreator<OperationTileHeader>>::Register();
}
