/*
 * XREFs of ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274258
 * Callers:
 *     ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ @ 0x180273BF0 (-DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1TileHelper@CreativeFramework@@QEAA@XZ @ 0x180201B44 (--1TileHelper@CreativeFramework@@QEAA@XZ.c)
 *     ??0TileHelper@CreativeFramework@@QEAA@AEBV01@@Z @ 0x1802739F8 (--0TileHelper@CreativeFramework@@QEAA@AEBV01@@Z.c)
 *     ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayerOption@12@@Z @ 0x180273EC8 (-InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@W4InitializeTileDataLayer.c)
 */

// Hidden C++ exception states: #wind=1
CreativeFramework::TileHelper *__fastcall CreativeFramework::SuggestedItemTempTileHelper::MakeAndInitialize(
        CreativeFramework::TileHelper *a1)
{
  __int128 v3; // [rsp+20h] [rbp-60h] BYREF
  int v4; // [rsp+30h] [rbp-50h]
  __int64 v5; // [rsp+38h] [rbp-48h]
  _QWORD v6[3]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v7; // [rsp+58h] [rbp-28h]
  __int64 v8; // [rsp+68h] [rbp-18h]

  v5 = -2LL;
  v4 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v6[0] = &CreativeFramework::SuggestedItemTempTileHelper::`vftable';
  *(_QWORD *)&v3 = 0x4F95241B25384BFELL;
  *((_QWORD *)&v3 + 1) = 0x5DCC6D5E89356AA6LL;
  CreativeFramework::TileHelper::InitializeTileDataLayer((__int64)v6, &v3, 2);
  CreativeFramework::TileHelper::TileHelper(a1, (const struct CreativeFramework::TileHelper *)v6);
  *(_QWORD *)a1 = &CreativeFramework::SuggestedItemTempTileHelper::`vftable';
  CreativeFramework::TileHelper::~TileHelper((CreativeFramework::TileHelper *)v6);
  return a1;
}
