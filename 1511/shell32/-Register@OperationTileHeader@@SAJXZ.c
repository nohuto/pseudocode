/*
 * XREFs of ?Register@OperationTileHeader@@SAJXZ @ 0x180361AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18036162C (-Register@-$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V-$StandardCreator@VOperationTile.c)
 */

__int64 OperationTileHeader::Register(void)
{
  return DirectUI::ClassInfo<OperationTileHeader,DirectUI::Element,DirectUI::StandardCreator<OperationTileHeader>>::Register();
}
