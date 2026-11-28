/*
 * XREFs of ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ @ 0x180273BF0
 * Callers:
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180202580 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??1TileHelper@CreativeFramework@@QEAA@XZ @ 0x180201B44 (--1TileHelper@CreativeFramework@@QEAA@XZ.c)
 *     ?DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ @ 0x180273C60 (-DeleteAllTilesInView@TileHelper@CreativeFramework@@UEAAXXZ.c)
 *     ?MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274258 (-MakeAndInitialize@SuggestedItemTempTileHelper@CreativeFramework@@SA-AV12@XZ.c)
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
