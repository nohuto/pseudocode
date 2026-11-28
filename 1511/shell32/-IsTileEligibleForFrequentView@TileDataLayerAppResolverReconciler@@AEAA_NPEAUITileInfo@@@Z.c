/*
 * XREFs of ?IsTileEligibleForFrequentView@TileDataLayerAppResolverReconciler@@AEAA_NPEAUITileInfo@@@Z @ 0x180154BC0
 * Callers:
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x180154C90 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z @ 0x1800E5548 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@PEAI@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x1800E5E98 (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall TileDataLayerAppResolverReconciler::IsTileEligibleForFrequentView(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  bool v2; // bl
  __int64 v3; // rdx
  _BYTE v5[80]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[4]; // [rsp+70h] [rbp-18h] BYREF
  int v7; // [rsp+74h] [rbp-14h] BYREF

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v5,
    a2);
  v2 = 0;
  v6[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v5, 0xBu, v6);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v5, v3, &v7) >= 0 && v7 )
    v2 = v6[0] == 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v5);
  return v2;
}
