/*
 * XREFs of ?IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z @ 0x18017F9F4
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180180568 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180039258 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z @ 0x180039690 (--$GetSimpleDataMetaProperty@I@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall TileDataLayerAppResolverReconciler::IsTileEligibleForFrequentView(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  bool v2; // bl
  _BYTE v4[80]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v5[4]; // [rsp+70h] [rbp-18h] BYREF
  int v6; // [rsp+74h] [rbp-14h] BYREF

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v4,
    a2);
  v2 = 0;
  v5[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v4, 0xCu, v5);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<unsigned int>(
              (__int64)v4,
              (__int64)L"AppResolver_LaunchCount",
              &v6) >= 0
    && v6 )
  {
    v2 = v5[0] == 0;
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v4);
  return v2;
}
