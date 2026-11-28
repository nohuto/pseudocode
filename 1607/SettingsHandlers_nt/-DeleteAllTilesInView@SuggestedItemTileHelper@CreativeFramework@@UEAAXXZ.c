/*
 * XREFs of ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ @ 0x1802DF4B0
 * Callers:
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180237140 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1TileHelper@CreativeFramework@@QEAA@XZ @ 0x180236770 (--1TileHelper@CreativeFramework@@QEAA@XZ.c)
 *     ?DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ @ 0x1802DF520 (-DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ.c)
 *     ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x1802DFB08 (-MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CreativeFramework::SuggestedItemTileHelper::DeleteAllTilesInView(
        CreativeFramework::SuggestedItemTileHelper *this)
{
  _BYTE v2[48]; // [rsp+28h] [rbp-40h] BYREF

  CreativeFramework::SuggestedItemTempTileHelper::MakeAndInitialize(v2);
  CreativeFramework::TileHelper::DeleteAllTilesInView((CreativeFramework::TileHelper *)v2);
  CreativeFramework::TileHelper::DeleteAllTilesInView(this);
  CreativeFramework::TileHelper::~TileHelper((CreativeFramework::TileHelper *)v2);
}
