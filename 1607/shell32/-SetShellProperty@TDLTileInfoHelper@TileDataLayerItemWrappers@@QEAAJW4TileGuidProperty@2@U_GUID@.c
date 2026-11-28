/*
 * XREFs of ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileGuidProperty@2@U_GUID@@@Z @ 0x180564E8C
 * Callers:
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x18017FDC8 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     _lambda_18f3cbaba170ecf64f5b280701cf0e56_::operator() @ 0x180572134 (_lambda_18f3cbaba170ecf64f5b280701cf0e56_--operator().c)
 * Callees:
 *     ??$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GUID@@@Z @ 0x180564184 (--$SetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGU_GU.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
{
  BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = *a3;
  return TileDataLayerItemWrappers::TDLTileInfoHelper::SetSimpleDataMetaProperty<_GUID>(
           a1,
           (&off_1805D7648)[2 * a2],
           v4);
}
