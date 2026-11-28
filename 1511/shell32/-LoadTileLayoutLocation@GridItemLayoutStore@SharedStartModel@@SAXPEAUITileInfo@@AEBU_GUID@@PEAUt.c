/*
 * XREFs of ?LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagPOINT@@@Z @ 0x1805BBDA0
 * Callers:
 *     sub_1805BB1B0 @ 0x1805BB1B0 (sub_1805BB1B0.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUCPoint@Geometry@@@Z @ 0x1805B64BC (--$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@.c)
 */

void __fastcall SharedStartModel::GridItemLayoutStore::LoadTileLayoutLocation(
        struct ITileInfo *a1,
        const struct _GUID *a2,
        struct tagPOINT *a3)
{
  __int64 v5; // rdx
  _BYTE v6[88]; // [rsp+20h] [rbp-58h] BYREF
  struct tagPOINT v7; // [rsp+90h] [rbp+18h] BYREF

  v7 = 0LL;
  *a3 = (struct tagPOINT)-1LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v6,
    a1);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<Geometry::CPoint>(
              (__int64)v6,
              v5,
              a2,
              &v7) >= 0 )
    *a3 = v7;
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v6);
}
